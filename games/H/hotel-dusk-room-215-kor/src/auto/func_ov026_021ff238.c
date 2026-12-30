#include "m2c.h"

void func_0209a8f0();
void func_0209a90c();
void func_0209ab04(s32, f32);
void func_0209aa9c(s32, f32);
void func_0209aad0(s32, f32);
void func_0209a970(s32, f32, f32, f32);
void func_0209a930();
void func_0209a908();
void func_ov026_021ff238(void *arg0, s32 arg1, s32 arg2) {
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

    func_0209a8f0(&spC0, arg1, arg2);
    func_0209a8f0(&sp80);
    func_0209a8f0(&sp40);
    func_0209a8f0(&sp0);
    func_0209a90c(&sp80);
    func_0209a90c(&sp40);
    func_0209a90c(&sp0);
    func_0209a90c(&spC0);
    func_0209ab04(&sp0, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x488)) / 180.0f);
    func_0209aa9c(&sp80, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x480)) / 180.0f);
    func_0209aad0(&sp40, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x484)) / 180.0f);
    func_0209a970(&spC0, M2C_FIELD(arg0, f32 *, 0x48c), M2C_FIELD(arg0, f32 *, 0x490), M2C_FIELD(arg0, f32 *, 0x494));
    func_0209a930(arg1, &sp0);
    func_0209a930(arg1, &sp80);
    func_0209a930(arg1, &sp40);
    func_0209a930(arg1, &spC0);
    func_0209a908(&sp0);
    func_0209a908(&sp40);
    func_0209a908(&sp80);
    func_0209a908(&spC0);
}
