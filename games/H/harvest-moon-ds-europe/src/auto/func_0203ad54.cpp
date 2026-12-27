#include "m2c.h"
extern "C" {
void func_0202d6f0(s8 *, u16, s8 *, s32, s32, void *, ...);
void func_020355fc(s32 *, s32 *, s32 *);
s32 func_02035544(s32);
void func_0203569c(s32 *, s32 *);
void func_0203bb98(s8 *, s32, s32, s8 *, s32);
void func_0203bc2c(s8 *, s32, s32, s8 *, s32);
extern s8 data_0217d088[];
extern s8 data_0217d08c[];
extern s8 data_0217d09c[];
extern s8 data_0217d0ac[];
extern s8 data_0217d0bc[];
extern s8 data_0217d0cc[];
extern s8 data_0217d0dc[];
extern s8 data_0217d0e8[];
extern s8 data_0217d0f4[];
extern s8 data_0217d10c[];
extern s8 data_0217d11c[];
struct G {
    s8 pad[0x8e60];
    u8 mode;
};
extern G *data_021c0e20;
void func_0203ad54(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    u16 w;
    s32 n;
    s32 m;
    s32 sp1C[92];
    s32 i;
    s32 k;
    u8 mode;
    s32 cnt;
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 r;
    if (arg3 != 0x17) {
        return;
    }
    func_020355fc(sp1C, &sp14, &sp18);
    n                                                       = sp14 + sp18;
    *(s32 *) (arg0 + *(s32 *) (arg0 + 0x2FA4) * 4 + 0x2B94) = n != 0 ? 0x13 : 0;
    k                                                       = *(s32 *) (arg0 + 0x2FA4);
    *(s32 *) (arg0 + 0x2FA4)                                = k + 1;
    func_0203bb98(arg0, arg1 * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2BE4 + k * 0x2C, 0x16);
    func_0202d6f0(arg0 + 0x2B60, *(u16 *) (arg0 + 0x2B90) + 0x1E4, arg0 + 0x2588, arg1 + 4, arg2, data_0217d088, n);
    func_0203569c(&sp10, &spC);
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (sp10 <= sp1C[i] && sp1C[i] < spC) {
            cnt++;
        }
    }
    w = *(u16 *) (arg0 + 0x2B90) + 0x210;
    if (cnt != 0) {
        r                        = func_02035544(sp10);
        m                        = *(s32 *) (arg0 + 0x2FA8);
        *(s32 *) (arg0 + 0x2FA8) = m + 1;
        func_0203bc2c(arg0, (arg1 + 0x14) * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2EFC + m * 0x1C, r);
        mode = data_021c0e20->mode;
        if (mode == 1) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d08c, cnt);
        } else if (mode == 2) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d09c, cnt);
        } else if (mode == 3) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d0ac, cnt);
        } else if (mode == 4) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d0bc, cnt);
        } else if (mode == 5) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d0cc, cnt);
        }
    } else {
        mode = data_021c0e20->mode;
        if (mode == 1) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d0dc);
        } else if (mode == 2) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d0e8);
        } else if (mode == 3) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xA, arg2, data_0217d0f4);
        } else if (mode == 4) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0217d10c);
        } else if (mode == 5) {
            func_0202d6f0(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xC, arg2, data_0217d11c);
        }
    }
}
}
