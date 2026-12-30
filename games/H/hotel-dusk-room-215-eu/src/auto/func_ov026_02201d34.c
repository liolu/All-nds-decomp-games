#include "m2c.h"

void func_0209a98c();
void func_0209a9a8();
void func_0209aba0(s32, f32);
void func_0209ab38(s32, f32);
void func_0209ab6c(s32, f32);
void func_0209aa0c(s32, f32, f32, f32);
void func_0209a9cc();
void func_0209a9a4();
void func_ov026_02201d34(void *arg0, s32 arg1, s32 arg2) {
    struct {
        s32 w[16];
    } spC0;
    struct {
        s32 w[16];
    } sp80;
    struct {
        s32 w[16];
    } sp40;
    struct {
        s32 w[16];
    } sp0;

    func_0209a98c(&spC0, arg1, arg2);
    func_0209a98c(&sp80);
    func_0209a98c(&sp40);
    func_0209a98c(&sp0);
    func_0209a9a8(&sp80);
    func_0209a9a8(&sp40);
    func_0209a9a8(&sp0);
    func_0209a9a8(&spC0);
    func_0209aba0(&sp0, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x488)) / 180.0f);
    func_0209ab38(&sp80, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x480)) / 180.0f);
    func_0209ab6c(&sp40, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x484)) / 180.0f);
    func_0209aa0c(&spC0, M2C_FIELD(arg0, f32 *, 0x48c), M2C_FIELD(arg0, f32 *, 0x490), M2C_FIELD(arg0, f32 *, 0x494));
    func_0209a9cc(arg1, &sp0);
    func_0209a9cc(arg1, &sp80);
    func_0209a9cc(arg1, &sp40);
    func_0209a9cc(arg1, &spC0);
    func_0209a9a4(&sp0);
    func_0209a9a4(&sp40);
    func_0209a9a4(&sp80);
    func_0209a9a4(&spC0);
}
