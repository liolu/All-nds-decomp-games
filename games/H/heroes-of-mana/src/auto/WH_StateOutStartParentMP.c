/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
} WHCb;

typedef struct {
    u8 pad[0x10];
    s32 sysState;
    u8 pad14[4];
    void (*trace)(const char *, ...);
    u8 pad1c[0x38 - 0x1c];
    s32 mode;
} WHWork;

extern WHWork data_ov003_020b6440;
extern u8 data_ov003_020b7000[];
extern char data_ov003_020ae2dc[];
extern char data_ov003_020ae28c[];

void WH_SetError(s32);
void WH_ChangeSysState(s32 st);
s32 WH_StateInStartParentKeyShare(void);
s32 WM_StartDataSharing(void *a, u16 b, u16 c, u16 d, s32 e);

void WH_StateOutStartParentMP(void *arg) {
    WHCb *cb = arg;
    s32 r;

    if (cb->errcode != 0) {
        WH_SetError(cb->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (cb->state) {
        case 10:
            if (data_ov003_020b6440.mode == 2) {
                if (data_ov003_020b6440.sysState == 4) {
                    if (WH_StateInStartParentKeyShare() != 0) {
                        return;
                    }
                    if (data_ov003_020b6440.trace != NULL) {
                        data_ov003_020b6440.trace(data_ov003_020ae2dc);
                    }
                    WH_ChangeSysState(9);
                    return;
                } else if (data_ov003_020b6440.sysState == 6) {
                    return;
                }
            } else if (data_ov003_020b6440.mode == 4) {
                u16 aid;
                aid = (u16) ((1 << (1 + 1)) - 1);
                r   = WM_StartDataSharing(data_ov003_020b7000, 0xD, aid, 0xF8, 1);
                if (r != 0) {
                    WH_SetError(r);
                    WH_ChangeSysState(9);
                    return;
                }
                WH_ChangeSysState(5);
                return;
            }
            WH_ChangeSysState(4);
            break;
        case 11:
            break;
        case 12:
        case 13:
        default:
            if (data_ov003_020b6440.trace != NULL) {
                data_ov003_020b6440.trace(data_ov003_020ae28c, cb->state);
            }
            break;
    }
}
