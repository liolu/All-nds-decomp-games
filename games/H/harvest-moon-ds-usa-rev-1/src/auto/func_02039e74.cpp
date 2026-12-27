#include "m2c.h"
extern "C" {
void func_0202ca1c(s8 *, u16, s8 *, s32, s32, void *, ...);
void func_020347d8(s32 *, s32 *, s32 *);
s32 func_02034720(s32);
void func_02034878(s32 *, s32 *);
void func_0203ac70(s8 *, s32, s32, s8 *, s32);
void func_0203ad04(s8 *, s32, s32, s8 *, s32);
extern s8 data_02188328[];
extern s8 data_0218832c[];
extern s8 data_0218833c[];
extern s8 data_0218834c[];
extern s8 data_0218835c[];
extern s8 data_0218836c[];
extern s8 data_0218837c[];
extern s8 data_02188388[];
extern s8 data_02188394[];
extern s8 data_021883ac[];
extern s8 data_021883b8[];
struct G {
    s8 pad[0x8e60];
    u8 mode;
};
extern G *data_021cba20;
void func_02039e74(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
    func_020347d8(sp1C, &sp14, &sp18);
    n                                                       = sp14 + sp18;
    *(s32 *) (arg0 + *(s32 *) (arg0 + 0x2FA4) * 4 + 0x2B94) = n != 0 ? 0x13 : 0;
    k                                                       = *(s32 *) (arg0 + 0x2FA4);
    *(s32 *) (arg0 + 0x2FA4)                                = k + 1;
    func_0203ac70(arg0, arg1 * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2BE4 + k * 0x2C, 0x16);
    func_0202ca1c(arg0 + 0x2B60, *(u16 *) (arg0 + 0x2B90) + 0x1E4, arg0 + 0x2588, arg1 + 4, arg2, data_02188328, n);
    func_02034878(&sp10, &spC);
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (sp10 <= sp1C[i] && sp1C[i] < spC) {
            cnt++;
        }
    }
    w = *(u16 *) (arg0 + 0x2B90) + 0x210;
    if (cnt != 0) {
        r                        = func_02034720(sp10);
        m                        = *(s32 *) (arg0 + 0x2FA8);
        *(s32 *) (arg0 + 0x2FA8) = m + 1;
        func_0203ad04(arg0, (arg1 + 0x14) * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2EFC + m * 0x1C, r);
        mode = data_021cba20->mode;
        if (mode == 1) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218832c, cnt);
        } else if (mode == 2) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218833c, cnt);
        } else if (mode == 3) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218834c, cnt);
        } else if (mode == 4) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218835c, cnt);
        } else if (mode == 5) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218836c, cnt);
        }
    } else {
        mode = data_021cba20->mode;
        if (mode == 1) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218837c);
        } else if (mode == 2) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_02188388);
        } else if (mode == 3) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xA, arg2, data_02188394);
        } else if (mode == 4) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021883ac);
        } else if (mode == 5) {
            func_0202ca1c(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xC, arg2, data_021883b8);
        }
    }
}
}
