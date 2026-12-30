/* compiler: 2.0/sp1p5 -profile -flag no-opt_rebuildlogicals */
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u8 pad4[4];
    u16 state;
    u8 mac[6];
    u8 pad10[0x36 - 0x10];
    u16 ssidLen;
    u16 ssidMatch;
    u8 pad3a[2];
    u32 ggid;
    u8 pad40[3];
    u8 attr;
} ScanCb;

typedef struct {
    u8 pad0[0xc];
    u16 endReq;
    u8 padE[2];
    s32 sysState;
    void (*found)(void *);
    void (*trace)();
    u8 pad1c[0x40 - 0x1c];
    s32 agbCheck;
    u8 pad44[0xa8 - 0x44];
    u32 ggid;
} WHCtx;

extern WHCtx gWhWork;
extern u8 sBssDesc[];
extern const char sFmtScanMac[];
extern const char sMsgPictochatParent[];
extern const char sMsgNotMyGgid[];
extern const char sMsgNotReceiveEntry[];
extern const char sMsgParentFind[];

void WH_SetError(s32);
void WH_ChangeSysState(s32);
s32 WH_StateInEndScan(void);
s32 WH_StateInStartScan(void);
void DC_InvalidateRange(void *, s32);
s32 CTRDGi_IsAgbCartridge(void *);

void WH_StateOutStartScan(ScanCb *cb) {
    s32 ok;

    if (cb->errcode != 0) {
        WH_SetError(cb->errcode);
        WH_ChangeSysState(9);
        return;
    }
    if (gWhWork.sysState != 2) {
        gWhWork.endReq = 0;
        if (!WH_StateInEndScan()) {
            WH_ChangeSysState(9);
        }
        return;
    }
    switch (cb->state) {
        case 3:
            return;
        case 4:
            break;
        case 5:
            if (*(u32 *) &gWhWork.trace != 0) {
                gWhWork.trace(sFmtScanMac, cb->mac[0], cb->mac[1], cb->mac[2], cb->mac[3], cb->mac[4], cb->mac[5]);
            }
            DC_InvalidateRange(sBssDesc, 0xc0);
            if (gWhWork.agbCheck != 0 && CTRDGi_IsAgbCartridge(sBssDesc)) {
                if (gWhWork.trace != NULL) {
                    gWhWork.trace(sMsgPictochatParent);
                }
                if (gWhWork.found != NULL) {
                    gWhWork.found(sBssDesc);
                }
                break;
            }
            ok = 0;
            if (cb->ssidLen >= 0x10 && cb->ssidMatch == 1) {
                ok = 1;
            }
            if (!ok || cb->ggid != gWhWork.ggid) {
                if (gWhWork.trace != NULL) {
                    gWhWork.trace(sMsgNotMyGgid);
                }
                break;
            }
            if ((cb->attr & 3) != 1) {
                if (gWhWork.trace != NULL) {
                    gWhWork.trace(sMsgNotReceiveEntry);
                }
                break;
            }
            if (gWhWork.trace != NULL) {
                gWhWork.trace(sMsgParentFind);
            }
            if (gWhWork.found != NULL) {
                gWhWork.found(sBssDesc);
            }
            if (gWhWork.endReq != 0) {
                if (!WH_StateInEndScan()) {
                    WH_ChangeSysState(9);
                }
                return;
            }
            break;
    }
    if (!WH_StateInStartScan()) {
        WH_ChangeSysState(9);
    }
}
