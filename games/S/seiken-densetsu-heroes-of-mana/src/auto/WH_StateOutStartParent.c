/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 w4;
    u16 w6;
    u16 state;
    u16 w10;
    u16 w12;
    u16 w14;
    u16 aid;
} Arg;

typedef struct {
    u8 pad0[6];
    u16 bitmap;
    u8 pad1[0x10];
    void (*cb)(void *, ...);
    u8 pad2[0x18];
    s32 (*cb2)(void *);
} Sys;

extern void WH_SetError(s32);
extern void WH_ChangeSysState(s32);
extern s32 WH_StateInStartParentMP(void);
extern s32 func_0201af04(s32, u16);
extern Sys data_ov003_020b22e0;
extern u8 data_ov003_020aa090[];
extern u8 data_ov003_020aa0c0[];
extern u8 data_ov003_020aa0f0[];
extern u8 data_ov003_020aa12c[];

void WH_StateOutStartParent(void *arg0) {
    Arg *arg      = (Arg *) arg0;
    const u16 bit = (u16) (1 << arg->aid);

    if (arg->errcode != 0) {
        WH_SetError(arg->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (arg->state) {
        case 7:
            if (data_ov003_020b22e0.cb != 0) {
                data_ov003_020b22e0.cb(data_ov003_020aa090, arg->aid);
            }
            if (data_ov003_020b22e0.cb2 != 0) {
                if (!data_ov003_020b22e0.cb2(arg)) {
                    s32 r = func_0201af04(0, arg->aid);
                    if (r != 2) {
                        WH_SetError(r);
                        WH_ChangeSysState(9);
                    }
                    break;
                }
            }
            data_ov003_020b22e0.bitmap |= bit;
            break;
        case 9:
            if (data_ov003_020b22e0.cb != 0) {
                data_ov003_020b22e0.cb(data_ov003_020aa0c0, arg->aid);
            }
            data_ov003_020b22e0.bitmap &= ~bit;
            break;
        case 26:
            if (data_ov003_020b22e0.cb != 0) {
                data_ov003_020b22e0.cb(data_ov003_020aa0f0, arg->aid);
            }
            break;
        case 0:
            if (WH_StateInStartParentMP() == 0) {
                WH_ChangeSysState(9);
            }
            break;
        case 2:
            break;
        default:
            if (data_ov003_020b22e0.cb != 0) {
                data_ov003_020b22e0.cb(data_ov003_020aa12c, arg->state);
            }
            break;
    }
}
