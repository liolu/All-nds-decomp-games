#include "m2c.h"
extern void func_020394ac(s32, s32, s32, s32);
extern s32 func_02039570(s32, s32, s32, s32);
extern s32 func_02039858(s32, s32, s32, s32);
extern void func_02039b00(s32, s32, s32, s32);
extern void func_02039e74(s32, s32, s32, s32);
extern void func_0203a284(s32, s32, s32, s32);
extern void func_0203a3ac(s32, s32, s32, s32);
extern void func_0203a5f8(s32, s32, s32, s32);
extern void func_0203a750(s32, s32, s32, s32);
extern void func_0203a894(s32, s32, s32, s32);
extern void func_0203a9d0(s32, s32, s32, s32);
extern void func_0203aae4(s32, s32, s32, s32);
void func_02039388(s32 a, s32 b) {
    s32 n = 1;
    func_020394ac(a, 0, n, b);
    n += 3;
    n += func_02039570(a, 0, n, b) != 0 ? 7 : 3;
    n += func_02039858(a, 0, n, b) != 0 ? 8 : 4;
    func_02039b00(a, 0, n, b);
    func_02039e74(a, 0, n + 6, b);
    func_0203a284(a, 0, n + 9, b);
    func_0203a3ac(a, 0x10, n + 9, b);
    func_0203a5f8(a, 0, n + 12, b);
    func_0203a750(a, 0, n + 15, b);
    func_0203a894(a, 0, n + 18, b);
    func_0203a9d0(a, 0x10, n + 18, b);
    func_0203aae4(a, 0, n + 21, b);
}
