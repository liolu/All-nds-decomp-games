/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct S {
    void *obj[4];
    s32 h;
    u8 pad[2];
    s8 sel;
    u8 mode;
    u8 f18;
} S;

typedef struct P {
    u16 a;
    u16 b;
} P;

void func_ov123_020c8cb8(void *, s32, s32);
void func_ov123_020c8d2c(void *, s32, u16, u16);
s32 func_ov123_020c8f80(void *, s32);
void func_ov123_020c9324(s32, s32, s32);
void func_ov123_020ca080(void *, void *, void *);
s32 func_ov123_020ca7c0(void *);
s32 func_ov123_020cb6ac(s32, void *, s32, s32);
extern u8 data_ov123_020d796c[];
extern u8 data_ov123_020d7970[];
extern P data_ov123_020d7978[];
extern u8 data_ov123_020d7980[][2];
extern u8 data_ov123_020d7990[][2];
extern S *data_ov123_020e4568;
extern u8 func_ov123_020adb98[];

void func_ov123_020add84(void) {
    u8 sp0[8];
    s32 cnt;
    s32 i;
    s32 t;
    s32 r;
    s32 idx;

    cnt = data_ov123_020d7970[data_ov123_020e4568->mode];
    if (data_ov123_020e4568->f18 == 0) {
        if (data_ov123_020e4568->sel != -1) {
            return;
        }
        i = 0;
        if (cnt > 0) {
            do {
                func_ov123_020ca080(&data_ov123_020d7978[data_ov123_020d7990[data_ov123_020e4568->mode][i]],
                                    data_ov123_020d796c, sp0);
                if (func_ov123_020ca7c0(sp0) != 0) {
                    if (data_ov123_020e4568->h != 0) {
                        break;
                    }
                    idx = data_ov123_020d7980[data_ov123_020e4568->mode][i];
                    t   = idx + 1;
                    r   = func_ov123_020c8f80(data_ov123_020e4568->obj[i], 0);
                    func_ov123_020c9324(0, t, r);
                    idx = data_ov123_020d7990[data_ov123_020e4568->mode][i];
                    func_ov123_020c8d2c(data_ov123_020e4568->obj[i], -1, data_ov123_020d7978[idx].a,
                                        data_ov123_020d7978[idx].b);
                    func_ov123_020c8cb8(data_ov123_020e4568->obj[i], -1, 1);
                    data_ov123_020e4568->h   = func_ov123_020cb6ac(0, func_ov123_020adb98, 0, 0x6E);
                    data_ov123_020e4568->sel = i;
                    return;
                }
            } while (++i < cnt);
        }
    }
    data_ov123_020e4568->sel = -1;
}
