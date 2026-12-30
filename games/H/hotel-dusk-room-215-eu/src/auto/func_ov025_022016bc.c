#include "m2c.h"

void func_0209aa0c(s32, f32, f32, f32);
void func_ov025_02201b4c();
void func_020854e4();
void func_0208cdc8();
void func_0208dcbc();
M2C_UNK func_0208ce50();                         /* extern */
M2C_UNK func_0209a98c();                   /* extern */
M2C_UNK func_0209a9a4();                   /* extern */
M2C_UNK func_0209a9a8();                   /* extern */
M2C_UNK func_0209a9cc();        /* extern */
s32 func_0209ab38(void *, f32);
s32 func_0209ab6c(void *, f32);
s32 func_0209aba0(void *, f32);
M2C_UNK func_0209ad14();    /* extern */
extern M2C_UNK data_02101a58;
extern f32 data_ov025_022032a0;

void func_ov025_022016bc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

    func_0209a98c(&sp148);
    func_0209a98c(&sp108);
    func_0209a98c(&spC8);
    func_0209a98c(&sp88);
    func_0209a98c(&sp48);
    func_0209a98c(&sp8);
    func_0209a9a8(&sp148);
    func_0209a9a8(&sp108);
    func_0209a9a8(&spC8);
    func_0209a9a8(&sp88);
    func_0209a9a8(&sp48);
    func_0209a9a8(&sp8);
    if (data_ov025_022032a0 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * data_ov025_022032a0);
    } else {
        var_r0 = (4096.0f * data_ov025_022032a0) - 0.5f;
    }
    temp_r0 = (s32) var_r0;
    func_0209ad14(&sp8, temp_r0, temp_r0, temp_r0);
    func_0209aba0(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x470)) / 180.0f);
    func_0209ab38(&sp148, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x468)) / 180.0f);
    func_0209ab6c(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x46C)) / 180.0f);
    func_0209aa0c(&sp88, M2C_FIELD(arg0, f32 *, 0x474), M2C_FIELD(arg0, f32 *, 0x478), M2C_FIELD(arg0, f32 *, 0x47C));
    func_0209a9cc(&sp48, &spC8);
    func_0209a9cc(&sp48, &sp148);
    func_0209a9cc(&sp48, &sp108);
    func_0209a9cc(&sp48, &sp8);
    func_0209a9cc(&sp48, &sp88);
    func_ov025_02201b4c(arg0, &sp48);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_020854e4(&data_02101a58, arg1, arg2, 0, 0, -1);
    *(s32 *) 0x04000444 = 0;
    func_0208ce50(arg3);
    *(s32 *) 0x04000480 = 0x7FFF;
    func_0208cdc8(arg3, &sp48);
    func_0208dcbc(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_0209a9a4(&sp8);
    func_0209a9a4(&sp48);
    func_0209a9a4(&sp88);
    func_0209a9a4(&spC8);
    func_0209a9a4(&sp108);
    func_0209a9a4(&sp148);
}
