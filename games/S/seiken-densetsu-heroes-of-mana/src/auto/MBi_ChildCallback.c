#include "mb_wm.h"

/* here the state of the library is separate variables, not one structure */
typedef struct {
    void *scanBuffer;
    u16 scanChannel;
    u16 scanTime;
    u8 scanMacFilter[6];
} MbScanState;

extern MbChild *p_mbi_param;
extern MbParentWork *mbc;
extern MbScanState data_0203d980;
extern u16 data_02037b60;
extern u16 data_02037b64;
extern u16 data_02037b68;
extern u16 data_02037b6c;

enum {
    MB_F0,
    MB_F1
};

static inline int StartChildMultiplayer(MbChild *c) {
    u16 frequency = c->continuous == 0 ? MB_F1 : MB_F0;
    return WM_StartMPEx(MBi_ChildCallback, c->mpbuf, c->recvSize, c->sendBuffer, c->sendSize, frequency, 0, 0, 0, 1, 1);
}

static inline void PublishScan(MbChild *c, MbScanEvent *scan) {
    int i;
    MbScanRecord *records;
    records = c->records;
    for (i = 0; i < c->count; i++) {
        if (scan->mac[0] == records[i].scan.mac[0] && scan->mac[1] == records[i].scan.mac[1] &&
            scan->mac[2] == records[i].scan.mac[2] && scan->mac[3] == records[i].scan.mac[3] &&
            scan->mac[4] == records[i].scan.mac[4] && scan->mac[5] == records[i].scan.mac[5]) {
            records[i].scan.extra = scan->extra;
            records[i].scan.user  = scan->user;
            DC_InvalidateRange(c->records[i].scanImage, 0xc0);
            MI_DmaCopy16(WM_DMA_NO.dma, c->scanImage, c->records[i].scanImage, 0xc0);
            c->index = i;
            return;
        }
    }
    if (i < 16) {
        c->count = i + 1;
        MIi_CpuCopy16((u16 *) scan, (u16 *) &records[i].scan, sizeof(MbScanEvent));
        DC_InvalidateRange(c->records[i].scanImage, 0xc0);
        MI_DmaCopy16(WM_DMA_NO.dma, c->scanImage, c->records[i].scanImage, 0xc0);
        c->index = i;
    }
}

void MBi_ChildCallback(void *argument) {
    MbEventHeader *e        = argument;
    MbScanEvent *scan       = argument;
    MbConnectEvent *connect = argument;
    MbChild *c              = p_mbi_param;
    switch (e->event) {
        case 0:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            c->notify(21, e);
            MBi_CheckWmErrcode(29,
                               WM_SetLifeTime(MBi_ChildCallback, data_02037b6c, data_02037b64, data_02037b60, data_02037b68));
            return;
        case 29:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            data_0203d980.scanBuffer = c->scanImage;
            if (!data_0203d980.scanChannel) {
                data_0203d980.scanChannel = 1;
            }
            if (!data_0203d980.scanTime) {
                data_0203d980.scanTime = 200;
            }
            data_0203d980.scanMacFilter[0] = 255;
            data_0203d980.scanMacFilter[1] = 255;
            data_0203d980.scanMacFilter[2] = 255;
            data_0203d980.scanMacFilter[3] = 255;
            data_0203d980.scanMacFilter[4] = 255;
            data_0203d980.scanMacFilter[5] = 255;
            c->scanning                    = 1;
            c->changing                    = 1;
            MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &data_0203d980));
            return;
        case 10:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            switch (scan->state) {
                case 3:
                    return;
                case 5:
                    PublishScan(c, scan);
                    c->notify(4, e);
                    if (c->scanning) {
                        if (c->changing && !changeScanChannel((MbScanParam *) &data_0203d980)) {
                            MBi_CommEnd();
                        }
                        MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &data_0203d980));
                    }
                    return;
                case 4:
                    c->notify(5, e);
                    if (c->scanning) {
                        if (c->changing && !changeScanChannel((MbScanParam *) &data_0203d980)) {
                            MBi_CommEnd();
                        }
                        MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &data_0203d980));
                    }
                    return;
                default:
                    c->notify(0x100, e);
                    return;
            }
        case 11:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            {
                void *cn = c->connect;
                MBi_CheckWmErrcode(12, WM_StartConnectEx(MBi_ChildCallback, cn, 0, 1, 0));
            }
            return;
        case 12:
            if (e->err) {
                c->count = 0;
                c->notify(11, e);
                return;
            }
            switch (connect->state) {
                case 6:
                    c->port   = 0;
                    c->active = 1;
                    return;
                case 7:
                    c->aid = connect->aid;
                    c->notify(6, e);
                    c->port = 1;
                    if (WM_SetPortCallback(1, MBi_ChildPortCallback, 0)) {
                        return;
                    }
                    MBi_CheckWmErrcode(14, StartChildMultiplayer(c));
                    return;
                case 9:
                    c->notify(10, e);
                    c->port   = 0;
                    c->active = 0;
                    return;
                case 26:
                    return;
                default:
                    c->notify(0x100, e);
                    return;
            }
        case 14:
            switch (e->reason) {
                case 10:
                    c->active = 1;
                    if (MBi_IsSendEnabled()) {
                        c->notify(25, 0);
                    }
                    return;
                case 12:
                    return;
                case 13:
                    return;
                default:
                    c->notify(0x100, e);
                    return;
            }
        case 15:
            c->sending = 0;
            if (e->err == 0) {
                c->notify(8, e);
            } else if (e->err == 9) {
                c->notify(41, e);
            } else {
                c->notify(18, e);
            }
            c->notify(25, 0);
            return;
        case 1:
            if (e->err) {
                c->ending = 0;
                c->notify(0x100, e);
                return;
            }
            c->port             = 0;
            p_mbi_param->active = 0;
            MBi_CheckWmErrcode(2, WM_End(MBi_ChildCallback));
            return;
        case 2:
            if (e->err) {
                c->ending = 0;
                c->notify(0x100, e);
                return;
            }
            ((u8 *) c)[0x50d]              = 0;
            *(u16 *) ((u8 *) mbc + 0x1316) = 0;
            c->notify(17, e);
            return;
        case 21:
            if (MBi_IsSendEnabled()) {
                c->notify(25, 0);
            }
            return;
        case 128:
            switch (e->reason) {
                case 22:
                    OS_Terminate();
                    return;
                case 23:
                    return;
                default:
                    return;
            }
        default:
            c->notify(0x100, e);
            return;
    }
}
