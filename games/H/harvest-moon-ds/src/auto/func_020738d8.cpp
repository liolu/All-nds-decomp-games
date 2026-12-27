/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
struct S {
    s8 p0[4];
    s8 f4;
    s8 p5;
    s8 f6;
    s8 p7;
    s8 f8;
    s8 p9;
    s8 fA;
    s8 pB[9];
    u8 f14;
    u8 p15;
    u8 f16;
    u8 f17;
};
extern u16 data_021c8cd6;
extern u16 data_021c8cda;
extern s8 data_0218e9b8[];
void func_02073d84(...);
void func_02073e84(...);
void func_0202c20c(s32, s32, s32, s32, s8 *);
s32 func_020738d8(S *a, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    u16 k = data_021c8cd6 | data_021c8cda;
    func_02073d84();
    func_02073e84(a, arg1, arg2);
    if (k & 0x40) {
        a->f8++;
        if (a->f8 > 9) {
            a->f8 = 0;
            a->fA++;
        }
        if (a->fA * 10 + a->f8 > arg4) {
            a->fA = arg4 / 10;
            a->f8 = arg4 - a->fA * 10;
        }
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 0x80) {
        a->f8--;
        if (a->fA > 0) {
            if (a->f8 < 0) {
                a->f8 = 9;
                a->fA--;
            }
        } else if (a->f8 < 1) {
            a->f8 = 1;
            a->fA = 0;
        }
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 0x20) {
        if (arg4 / 10 > a->fA && arg4 - arg4 / 10 * 10 >= a->f8) {
            a->fA++;
        } else {
            a->fA = arg4 / 10;
            a->f8 = arg4 - arg4 / 10 * 10;
        }
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 0x10) {
        a->fA--;
        if (a->fA < 0) {
            a->fA = 0;
            a->f8 = 1;
        }
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 0x200) {
        a->fA = 0;
        a->f8 = 1;
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 0x100) {
        a->fA = arg4 / 10;
        a->f8 = arg4 - a->fA * 10;
        func_02073d84(a, arg1, arg2);
        return 0;
    }
    if (k & 2) {
        a->f6 = -1;
        func_0202c20c(arg2, arg1, a->f14, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
        func_0202c20c(arg2, arg1, a->f14 + 3, a->f4 * a->f16 + a->f17, data_0218e9b8);
        func_0202c20c(arg2, arg1, a->f14 + 3, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
        func_0202c20c(arg2, arg1, a->f14 + 1, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
        func_0202c20c(arg2, arg1, a->f14 + 2, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
        return 0;
    }
    if (data_021c8cd6 & 1) {
        a->f6 = -1;
        if (arg5 != 0) {
            func_0202c20c(arg2, arg1, a->f14, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
            func_0202c20c(arg2, arg1, a->f14 + 3, a->f4 * a->f16 + a->f17, data_0218e9b8);
            func_0202c20c(arg2, arg1, a->f14 + 3, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
            func_0202c20c(arg2, arg1, a->f14 + 1, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
            func_0202c20c(arg2, arg1, a->f14 + 2, a->f4 * a->f16 + a->f17 + 1, data_0218e9b8);
        }
        return 1;
    }
    return 0;
}
}
