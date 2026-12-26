/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"
void WH_ChangeSysState(s32);
void WH_Finalize(void);
void WH_SetError(s32);
s32 WH_StateInStartChildKeyShare(void);
s32 WM_StartDataSharing(void *, u16, u16, u16, s32);
typedef struct {
    u8 pad0[0x10];
    s32 state;
    u8 pad1[4];
    void (*cb)();
    u8 pad2[0x1c];
    s32 sub;
} WH;
typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
} Msg;
extern u8 data_ov003_020ae28c;
extern u8 data_ov003_020ae68c;
extern u8 data_ov003_020ae6b4;
extern WH data_ov003_020b6440;
extern u8 data_ov003_020b7000;

void WH_StateOutStartChildMP(void *arg) {
    Msg *m = (Msg *) arg;
    u16 bm;
    if (m->errcode != 0) {
        if (m->errcode == 15) {
            return;
        }
        if (m->errcode == 9) {
            return;
        }
        if (m->errcode == 13) {
            return;
        }
        WH_SetError(m->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (m->state) {
        case 10:
            if (data_ov003_020b6440.sub == 3) {
                if (data_ov003_020b6440.state == 6) {
                    return;
                }
                if (data_ov003_020b6440.state == 4) {
                    if (WH_StateInStartChildKeyShare() == 0) {
                        if (data_ov003_020b6440.cb != NULL) {
                            data_ov003_020b6440.cb(&data_ov003_020ae68c);
                        }
                        WH_Finalize();
                    }
                    return;
                }
            } else if (data_ov003_020b6440.sub == 5) {
                s32 r;
                bm = (u16) ((1 << 2) - 1);
                r  = WM_StartDataSharing(&data_ov003_020b7000, 0xD, bm, 0xF8, 1);
                if (r != 0) {
                    WH_SetError(r);
                    WH_Finalize();
                    return;
                }
                if (data_ov003_020b6440.cb != NULL) {
                    data_ov003_020b6440.cb(&data_ov003_020ae6b4);
                }
                WH_ChangeSysState(5);
                return;
            }
            WH_ChangeSysState(4);
            break;
        case 12:
        case 13:
            break;
        case 11:
        default:
            if (data_ov003_020b6440.cb != NULL) {
                data_ov003_020b6440.cb(&data_ov003_020ae28c, m->state);
            }
            break;
    }
}
