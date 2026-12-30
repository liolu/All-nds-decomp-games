#include "m2c.h"

void func_0209a970(s32, f32, f32, f32);
void func_ov025_021ff10c();
void func_020849f0();
void func_0208ce1c();
void func_0208dd10();
M2C_UNK func_0208cea4();                         /* extern */
M2C_UNK func_0209a8f0();                   /* extern */
M2C_UNK func_0209a908();                   /* extern */
M2C_UNK func_0209a90c();                   /* extern */
M2C_UNK func_0209a930();        /* extern */
s32 func_0209aa9c(void *, f32);
s32 func_0209aad0(void *, f32);
s32 func_0209ab04(void *, f32);
extern M2C_UNK data_020fe9bc;

void func_ov025_021fef14(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct {
        s32 w[16];
    } sp108;
    struct {
        s32 w[16];
    } spC8;
    struct {
        s32 w[16];
    } sp88;
    struct {
        s32 w[16];
    } sp48;
    struct {
        s32 w[16];
    } sp8;

    func_0209a8f0(&sp108);
    func_0209a8f0(&spC8);
    func_0209a8f0(&sp88);
    func_0209a8f0(&sp48);
    func_0209a8f0(&sp8);
    func_0209a90c(&sp108);
    func_0209a90c(&spC8);
    func_0209a90c(&sp88);
    func_0209a90c(&sp48);
    func_0209a90c(&sp8);
    func_0209ab04(&sp88, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A8)) / 180.0f);
    func_0209aa9c(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A0)) / 180.0f);
    func_0209aad0(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A4)) / 180.0f);
    func_0209a970(&sp48, M2C_FIELD(arg0, f32 *, 0x4AC), M2C_FIELD(arg0, f32 *, 0x4B0), M2C_FIELD(arg0, f32 *, 0x4B4));
    func_0209a930(&sp8, &sp88);
    func_0209a930(&sp8, &sp108);
    func_0209a930(&sp8, &spC8);
    func_0209a930(&sp8, &sp48);
    func_ov025_021ff10c(arg0, &sp8);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_020849f0(&data_020fe9bc, arg1, arg2, 0, 0, -1);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x3E4) = 0;
    func_0208cea4(arg3);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x420) = 0x7FFF;
    func_0208ce1c(arg3, &sp8);
    func_0208dd10(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_0209a908(&sp8);
    func_0209a908(&sp48);
    func_0209a908(&sp88);
    func_0209a908(&spC8);
    func_0209a908(&sp108);
}
