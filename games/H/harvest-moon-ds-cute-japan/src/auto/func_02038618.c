#include "m2c.h"
extern void func_0203853c(s32, s32, s32, s32);
extern s32 func_0203820c(s32, s32, s32, s32);
extern s32 func_02037f48(s32, s32, s32, s32);
extern void func_02037b9c(s32, s32, s32, s32);
extern void func_02037990(s32, s32, s32, s32);
extern void func_02037870(s32, s32, s32, s32);
extern void func_02037654(s32, s32, s32, s32);
extern void func_020374f0(s32, s32, s32, s32);
extern void func_020373ac(s32, s32, s32, s32);
extern void func_02037270(s32, s32, s32, s32);
extern void func_02037164(s32, s32, s32, s32);
extern void func_02036fd8(s32, s32, s32, s32);
void func_02038618(s32 a, s32 b) {
    s32 n = 1;
    func_0203853c(a, 0, n, b);
    n += 3;
    n += func_0203820c(a, 0, n, b) != 0 ? 7 : 3;
    n += func_02037f48(a, 0, n, b) != 0 ? 8 : 4;
    func_02037b9c(a, 0, n, b);
    func_02037990(a, 0, n + 6, b);
    func_02037870(a, 0, n + 9, b);
    func_02037654(a, 0x10, n + 9, b);
    func_020374f0(a, 0, n + 12, b);
    func_020373ac(a, 0, n + 15, b);
    func_02037270(a, 0, n + 18, b);
    func_02037164(a, 0x10, n + 18, b);
    func_02036fd8(a, 0, n + 21, b);
}
