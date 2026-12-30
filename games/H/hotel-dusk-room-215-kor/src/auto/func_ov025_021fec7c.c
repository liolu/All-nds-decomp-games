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
M2C_UNK func_0209ac78();    /* extern */
extern M2C_UNK data_020fe9bc;
extern f32 data_ov025_02200840;

void func_ov025_021fec7c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct {
        s32 w[16];
    } sp148;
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
    f32 var_r0;
    s32 temp_r0;

    func_0209a8f0(&sp148);
    func_0209a8f0(&sp108);
    func_0209a8f0(&spC8);
    func_0209a8f0(&sp88);
    func_0209a8f0(&sp48);
    func_0209a8f0(&sp8);
    func_0209a90c(&sp148);
    func_0209a90c(&sp108);
    func_0209a90c(&spC8);
    func_0209a90c(&sp88);
    func_0209a90c(&sp48);
    func_0209a90c(&sp8);
    if (data_ov025_02200840 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * data_ov025_02200840);
    } else {
        var_r0 = (4096.0f * data_ov025_02200840) - 0.5f;
    }
    temp_r0 = (s32) var_r0;
    func_0209ac78(&sp8, temp_r0, temp_r0, temp_r0);
    func_0209ab04(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x470)) / 180.0f);
    func_0209aa9c(&sp148, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x468)) / 180.0f);
    func_0209aad0(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x46C)) / 180.0f);
    func_0209a970(&sp88, M2C_FIELD(arg0, f32 *, 0x474), M2C_FIELD(arg0, f32 *, 0x478), M2C_FIELD(arg0, f32 *, 0x47C));
    func_0209a930(&sp48, &spC8);
    func_0209a930(&sp48, &sp148);
    func_0209a930(&sp48, &sp108);
    func_0209a930(&sp48, &sp8);
    func_0209a930(&sp48, &sp88);
    func_ov025_021ff10c(arg0, &sp48);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_020849f0(&data_020fe9bc, arg1, arg2, 0, 0, -1);
    *(s32 *) 0x04000444 = 0;
    func_0208cea4(arg3);
    *(s32 *) 0x04000480 = 0x7FFF;
    func_0208ce1c(arg3, &sp48);
    func_0208dd10(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_0209a908(&sp8);
    func_0209a908(&sp48);
    func_0209a908(&sp88);
    func_0209a908(&spC8);
    func_0209a908(&sp108);
    func_0209a908(&sp148);
}
