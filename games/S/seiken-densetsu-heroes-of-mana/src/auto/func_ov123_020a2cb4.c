/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 *data_ov123_020dd574;
extern u8 data_ov123_020dd58c[];
extern u8 data_ov123_020d8da0[];
extern s32 data_ov123_020dd560;
extern void func_ov123_020a25a0(u8 *, s32, s32);
extern s32 func_ov123_020a24b0(s32);
extern s32 func_ov123_020a24c8(s32);
extern void func_ov123_020a2b5c(s32, u8 *, u8 *, u8 *, u8 *, u8 *);
extern void func_ov123_020a25ac(u8 *, u8 *, s32);
extern s32 func_ov123_020a2764(u8 *, s32, u8 *, s32);
extern void func_ov123_020a3cd4(s32);
extern void func_ov123_020a2afc(u8 *, s32, s32, s32, s32, s32, u8 *);
extern void func_ov123_020a2a94(u8 *, s32, s32, s32);

s32 func_ov123_020a2cb4(s32 unused, s32 b, s32 c) {
    s32 out[3];
    u8 F[0x1C];
    u8 *r4;
    s32 r5;
    s32 r6;
    s32 t;
    s32 v;

    r5               = b;
    r6               = c;
    *(u8 *) (F + 0)  = 0;
    *(u16 *) (F + 2) = 0;
    *(u16 *) (F + 4) = 0;
    r4               = data_ov123_020dd574;
    func_ov123_020a25a0(F + 0x10, 0, 8);
    func_ov123_020a25a0(r4, 0, 0x5DC);
    *(u8 *) (F + 0x10)  = 2;
    *(u8 *) (F + 0x11)  = 0;
    t                   = func_ov123_020a24b0(4);
    *(u16 *) (F + 0x12) = (u16) t;
    t                   = *(s32 *) (data_ov123_020dd58c + 8);
    *(s32 *) (F + 0x14) = t;
    *(s32 *) (F + 0x14) = func_ov123_020a24c8(t);
    *(u16 *) (F + 2)    = 8;
    out[0]              = (s32) (F + 4);
    out[1]              = (s32) (F + 0);
    func_ov123_020a2b5c(data_ov123_020dd560, r4 + 0x18, F + 0x10, F + 2, (u8 *) out[0], (u8 *) out[1]);
    func_ov123_020a25ac(F + 6, (u8 *) (r5 + 8), 8);
    if (func_ov123_020a2764(F + 6, 8, data_ov123_020d8da0, 6) != 0) {
        func_ov123_020a3cd4(2);
        return -1;
    }
    out[0] = (s8) * (u8 *) (F + 0);
    out[1] = 0x11;
    out[2] = (s32) (F + 6);
    func_ov123_020a2afc(r4, 0x2000, (s16) * (u16 *) (F + 2), (s16) * (u16 *) (F + 4), out[0], out[1], (u8 *) out[2]);
    v                = (s16) * (u16 *) (F + 2);
    v                = v + 0x18;
    *(u16 *) (F + 2) = (u16) v;
    func_ov123_020a2a94(r4, (s16) * (u16 *) (F + 2), 0, r6);
    return 0;
}
