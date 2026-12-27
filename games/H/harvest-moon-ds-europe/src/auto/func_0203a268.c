#include "m2c.h"
extern void func_0203a38c(s32, s32, s32, s32);
extern s32 func_0203a450(s32, s32, s32, s32);
extern s32 func_0203a738(s32, s32, s32, s32);
extern void func_0203a9e0(s32, s32, s32, s32);
extern void func_0203ad54(s32, s32, s32, s32);
extern void func_0203b164(s32, s32, s32, s32);
extern void func_0203b2d4(s32, s32, s32, s32);
extern void func_0203b520(s32, s32, s32, s32);
extern void func_0203b678(s32, s32, s32, s32);
extern void func_0203b7bc(s32, s32, s32, s32);
extern void func_0203b8f8(s32, s32, s32, s32);
extern void func_0203ba0c(s32, s32, s32, s32);
void func_0203a268(s32 a, s32 b) {
    s32 n = 1;
    func_0203a38c(a, 0, n, b);
    n += 3;
    n += func_0203a450(a, 0, n, b) != 0 ? 7 : 3;
    n += func_0203a738(a, 0, n, b) != 0 ? 8 : 4;
    func_0203a9e0(a, 0, n, b);
    func_0203ad54(a, 0, n + 6, b);
    func_0203b164(a, 0, n + 9, b);
    func_0203b2d4(a, 0x10, n + 9, b);
    func_0203b520(a, 0, n + 12, b);
    func_0203b678(a, 0, n + 15, b);
    func_0203b7bc(a, 0, n + 18, b);
    func_0203b8f8(a, 0x10, n + 18, b);
    func_0203ba0c(a, 0, n + 21, b);
}
