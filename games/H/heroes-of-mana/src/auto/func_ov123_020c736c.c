/* compiler: 1.2/sp3 */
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
    u8 pad0[0x4C];
    s32 (*cb2)(void *);
    u16 w50;
    u16 bitmap;
} Sys;

extern void func_ov123_020c7718(s32);
extern void func_ov123_020c7738(s32);
extern s32 func_ov123_020c72cc(void);
extern s32 WM_Disconnect(s32, u16);
extern void (*data_ov123_020e4704)(s32, void *, ...);
extern Sys *data_ov123_020e4708;
extern u8 data_ov123_020de690[];
extern u8 data_ov123_020de6bc[];
extern u8 data_ov123_020de618[];

void func_ov123_020c736c(Arg *arg) {
    u16 bit;
    s32 st;
    s32 r;
    u16 aid;

    aid = arg->aid;
    bit = 1 << aid;
    if (arg->errcode != 0) {
        func_ov123_020c7718(arg->errcode);
        func_ov123_020c7738(9);
        return;
    }
    st = arg->state;
    switch (st) {
        case 7:
            if (data_ov123_020e4704 != 0) {
                data_ov123_020e4704(0x8000000, data_ov123_020de690, aid);
            }
            if (data_ov123_020e4708->cb2 != 0 && data_ov123_020e4708->cb2(arg) == 0) {
                r = WM_Disconnect(0, arg->aid);
                if (r != 2) {
                    func_ov123_020c7718(r);
                    func_ov123_020c7738(9);
                }
            } else {
                data_ov123_020e4708->bitmap |= bit;
            }
            break;
        case 9:
            if (data_ov123_020e4704 != 0) {
                data_ov123_020e4704(0x8000000, data_ov123_020de6bc, aid);
            }
            data_ov123_020e4708->bitmap &= ~bit;
            break;
        case 0:
            if (func_ov123_020c72cc() == 0) {
                func_ov123_020c7738(9);
            }
            break;
        case 2:
            break;
        default:
            if (data_ov123_020e4704 != 0) {
                data_ov123_020e4704(0x8000000, data_ov123_020de618, st);
            }
            break;
    }
}
