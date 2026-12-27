#include "m2c.h"
extern void func_0202f570(s32, s32, s32, s32);
extern s32 func_0202f634(s32, s32, s32, s32);
extern s32 func_0202f938(s32, s32, s32, s32);
extern void func_0202fbe0(s32, s32, s32, s32);
extern void func_0202ff58(s32, s32, s32, s32);
extern void func_0203013c(s32, s32, s32, s32);
extern void func_02030244(s32, s32, s32, s32);
extern void func_02030444(s32, s32, s32, s32);
extern void func_02030580(s32, s32, s32, s32);
extern void func_020306a4(s32, s32, s32, s32);
extern void func_020307c0(s32, s32, s32, s32);
extern void func_020308b8(s32, s32, s32, s32);
void func_0202f44c(s32 a, s32 b) {
    s32 n = 1;
    func_0202f570(a, 0, n, b);
    n += 3;
    n += func_0202f634(a, 0, n, b) != 0 ? 7 : 3;
    n += func_0202f938(a, 0, n, b) != 0 ? 8 : 4;
    func_0202fbe0(a, 0, n, b);
    func_0202ff58(a, 0, n + 6, b);
    func_0203013c(a, 0, n + 9, b);
    func_02030244(a, 0x10, n + 9, b);
    func_02030444(a, 0, n + 12, b);
    func_02030580(a, 0, n + 15, b);
    func_020306a4(a, 0, n + 18, b);
    func_020307c0(a, 0x10, n + 18, b);
    func_020308b8(a, 0, n + 21, b);
}
