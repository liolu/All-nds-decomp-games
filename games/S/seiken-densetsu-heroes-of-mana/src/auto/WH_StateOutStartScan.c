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

extern WHCtx data_ov003_020b22e0;
extern u8 data_ov003_020b23c0[];
extern const char data_ov003_020aa2e8[];
extern const char data_ov003_020aa320[];
extern const char data_ov003_020aa338[];
extern const char data_ov003_020aa350[];
extern const char data_ov003_020aa364[];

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
    if (data_ov003_020b22e0.sysState != 2) {
        data_ov003_020b22e0.endReq = 0;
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
            if (*(u32 *) &data_ov003_020b22e0.trace != 0) {
                data_ov003_020b22e0.trace(data_ov003_020aa2e8, cb->mac[0], cb->mac[1], cb->mac[2], cb->mac[3], cb->mac[4],
                                          cb->mac[5]);
            }
            DC_InvalidateRange(data_ov003_020b23c0, 0xc0);
            if (data_ov003_020b22e0.agbCheck != 0 && CTRDGi_IsAgbCartridge(data_ov003_020b23c0)) {
                if (data_ov003_020b22e0.trace != NULL) {
                    data_ov003_020b22e0.trace(data_ov003_020aa320);
                }
                if (data_ov003_020b22e0.found != NULL) {
                    data_ov003_020b22e0.found(data_ov003_020b23c0);
                }
                break;
            }
            ok = 0;
            if (cb->ssidLen >= 0x10 && cb->ssidMatch == 1) {
                ok = 1;
            }
            if (!ok || cb->ggid != data_ov003_020b22e0.ggid) {
                if (data_ov003_020b22e0.trace != NULL) {
                    data_ov003_020b22e0.trace(data_ov003_020aa338);
                }
                break;
            }
            if ((cb->attr & 3) != 1) {
                if (data_ov003_020b22e0.trace != NULL) {
                    data_ov003_020b22e0.trace(data_ov003_020aa350);
                }
                break;
            }
            if (data_ov003_020b22e0.trace != NULL) {
                data_ov003_020b22e0.trace(data_ov003_020aa364);
            }
            if (data_ov003_020b22e0.found != NULL) {
                data_ov003_020b22e0.found(data_ov003_020b23c0);
            }
            if (data_ov003_020b22e0.endReq != 0) {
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
