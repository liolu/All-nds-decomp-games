/* compiler: 2.0/sp1p5 -O2,p -flag no-opt_propagation -flag no-opt_common_subs */
#include "mb_wm.h"

enum {
    MB_F0,
    MB_F1
};

static inline int StartChildMultiplayer(MbChild *c) {
    u16 frequency = c->continuous ? MB_F0 : MB_F1;
    return WM_StartMPEx(MBi_ChildCallback, c->mpbuf, c->recvSize, c->sendBuffer, c->sendSize, frequency, 0, 0, 0, 1, 1);
}

static inline void PublishScan(MbChild *c, MbScanEvent *scan) {
    int i;
    int p01, p2, p3, p4, p5;
    MbScanRecord *records;
    records = c->records;
    for (i = 0; i < c->count; i++) {
        p5  = 0;
        p01 = 0;
        p4  = 0;
        p3  = 0;
        p2  = 0;
        if (scan->mac[0] == records[i].scan.mac[0] && scan->mac[1] == records[i].scan.mac[1]) {
            p01 = 1;
        }
        if (p01 && scan->mac[2] == records[i].scan.mac[2]) {
            p2 = 1;
        }
        if (p2 && scan->mac[3] == records[i].scan.mac[3]) {
            p3 = 1;
        }
        if (p3 && scan->mac[4] == records[i].scan.mac[4]) {
            p4 = 1;
        }
        if (p4 && scan->mac[5] == records[i].scan.mac[5]) {
            p5 = 1;
        }
        if (p5) {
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
    MbChild *c              = WM_DMA_NO.work.child;
    switch (e->event) {
        case 0:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            c->notify(21, e);
            MBi_CheckWmErrcode(29, WM_SetLifeTime(MBi_ChildCallback, mbi_life_frame.lifeTime[3], mbi_life_frame.lifeTime[1],
                                                  mbi_life_frame.lifeTime[0], mbi_life_frame.lifeTime[2]));
            return;
        case 29:
            if (e->err) {
                c->notify(0x100, e);
                return;
            }
            WM_DMA_NO.scanBuffer = c->scanImage;
            if (!WM_DMA_NO.scanChannel) {
                WM_DMA_NO.scanChannel = 1;
            }
            if (!WM_DMA_NO.scanTime) {
                WM_DMA_NO.scanTime = 200;
            }
            WM_DMA_NO.scanMacFilter[0] = 255;
            WM_DMA_NO.scanMacFilter[1] = 255;
            WM_DMA_NO.scanMacFilter[2] = 255;
            WM_DMA_NO.scanMacFilter[3] = 255;
            WM_DMA_NO.scanMacFilter[4] = 255;
            WM_DMA_NO.scanMacFilter[5] = 255;
            c->scanning                = 1;
            c->changing                = 1;
            MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, scanParam));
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
                        if (c->changing && !changeScanChannel((MbScanParam *) scanParam)) {
                            MBi_CommEnd();
                        }
                        MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, scanParam));
                    }
                    return;
                case 4:
                    c->notify(5, e);
                    if (c->scanning) {
                        if (c->changing && !changeScanChannel((MbScanParam *) scanParam)) {
                            MBi_CommEnd();
                        }
                        MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, scanParam));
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
            c->port                      = 0;
            WM_DMA_NO.work.child->active = 0;
            MBi_CheckWmErrcode(2, WM_End(MBi_ChildCallback));
            return;
        case 2:
            if (e->err) {
                c->ending = 0;
                c->notify(0x100, e);
                return;
            }
            ((u8 *) c)[0x50d]                                      = 0;
            *(u16 *) ((u8 *) WM_DMA_NO.parent.parentWork + 0x1316) = 0;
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
