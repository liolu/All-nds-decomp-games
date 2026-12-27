#include "m2c.h"
extern void func_02036634(s32, s32, s32, s32);
extern s32 func_020362f0(s32, s32, s32, s32);
extern s32 func_02036004(s32, s32, s32, s32);
extern void func_02035c0c(s32, s32, s32, s32);
extern void func_020359e4(s32, s32, s32, s32);
extern void func_020358b0(s32, s32, s32, s32);
extern void func_0203566c(s32, s32, s32, s32);
extern void func_020354f8(s32, s32, s32, s32);
extern void func_020353a8(s32, s32, s32, s32);
extern void func_02035260(s32, s32, s32, s32);
extern void func_02035144(s32, s32, s32, s32);
extern void func_02034fac(s32, s32, s32, s32);
void func_02036720(s32 a, s32 b) {
    s32 n = 1;
    func_02036634(a, 0, n, b);
    n += 3;
    n += func_020362f0(a, 0, n, b) != 0 ? 7 : 3;
    n += func_02036004(a, 0, n, b) != 0 ? 8 : 4;
    func_02035c0c(a, 0, n, b);
    func_020359e4(a, 0, n + 6, b);
    func_020358b0(a, 0, n + 9, b);
    func_0203566c(a, 0x10, n + 9, b);
    func_020354f8(a, 0, n + 12, b);
    func_020353a8(a, 0, n + 15, b);
    func_02035260(a, 0, n + 18, b);
    func_02035144(a, 0x10, n + 18, b);
    func_02034fac(a, 0, n + 21, b);
}
