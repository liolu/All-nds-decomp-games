#include "m2c.h"

void func_02098ed0(s32, f32, f32, f32);
void func_ov025_021fe684();
void func_02084120();
void func_0208b680();
void func_0208c574();
M2C_UNK func_0208b708();                         /* extern */
M2C_UNK func_02098e50();                   /* extern */
M2C_UNK func_02098e68();                   /* extern */
M2C_UNK func_02098e6c();                   /* extern */
M2C_UNK func_02098e90();        /* extern */
s32 func_02098ffc(void *, f32);
s32 func_02099030(void *, f32);
s32 func_02099064(void *, f32);
M2C_UNK func_020991d8();    /* extern */
extern M2C_UNK data_020fea78;
extern f32 data_ov025_021ffdc0;

void func_ov025_021fe1f4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

    func_02098e50(&sp148);
    func_02098e50(&sp108);
    func_02098e50(&spC8);
    func_02098e50(&sp88);
    func_02098e50(&sp48);
    func_02098e50(&sp8);
    func_02098e6c(&sp148);
    func_02098e6c(&sp108);
    func_02098e6c(&spC8);
    func_02098e6c(&sp88);
    func_02098e6c(&sp48);
    func_02098e6c(&sp8);
    if (data_ov025_021ffdc0 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * data_ov025_021ffdc0);
    } else {
        var_r0 = (4096.0f * data_ov025_021ffdc0) - 0.5f;
    }
    temp_r0 = (s32) var_r0;
    func_020991d8(&sp8, temp_r0, temp_r0, temp_r0);
    func_02099064(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x470)) / 180.0f);
    func_02098ffc(&sp148, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x468)) / 180.0f);
    func_02099030(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x46C)) / 180.0f);
    func_02098ed0(&sp88, M2C_FIELD(arg0, f32 *, 0x474), M2C_FIELD(arg0, f32 *, 0x478), M2C_FIELD(arg0, f32 *, 0x47C));
    func_02098e90(&sp48, &spC8);
    func_02098e90(&sp48, &sp148);
    func_02098e90(&sp48, &sp108);
    func_02098e90(&sp48, &sp8);
    func_02098e90(&sp48, &sp88);
    func_ov025_021fe684(arg0, &sp48);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_02084120(&data_020fea78, arg1, arg2, 0, 0, -1);
    *(s32 *) 0x04000444 = 0;
    func_0208b708(arg3);
    *(s32 *) 0x04000480 = 0x7FFF;
    func_0208b680(arg3, &sp48);
    func_0208c574(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_02098e68(&sp8);
    func_02098e68(&sp48);
    func_02098e68(&sp88);
    func_02098e68(&spC8);
    func_02098e68(&sp108);
    func_02098e68(&sp148);
}
