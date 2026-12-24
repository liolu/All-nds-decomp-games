#include "m2c.h"

void func_02098ec8(s32, f32, f32, f32);
void func_ov025_021fe604();
void func_02083cd0();
void func_0208b5b4();
void func_0208c4a8();
M2C_UNK func_0208b63c();                         /* extern */
M2C_UNK func_02098e48();                   /* extern */
M2C_UNK func_02098e60();                   /* extern */
M2C_UNK func_02098e64();                   /* extern */
M2C_UNK func_02098e88();        /* extern */
s32 func_02098ff4(void *, f32);
s32 func_02099028(void *, f32);
s32 func_0209905c(void *, f32);
M2C_UNK func_020991d0();    /* extern */
extern M2C_UNK data_020fe578;
extern f32 data_ov025_021ffd40;

void func_ov025_021fe174(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

    func_02098e48(&sp148);
    func_02098e48(&sp108);
    func_02098e48(&spC8);
    func_02098e48(&sp88);
    func_02098e48(&sp48);
    func_02098e48(&sp8);
    func_02098e64(&sp148);
    func_02098e64(&sp108);
    func_02098e64(&spC8);
    func_02098e64(&sp88);
    func_02098e64(&sp48);
    func_02098e64(&sp8);
    if (data_ov025_021ffd40 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * data_ov025_021ffd40);
    } else {
        var_r0 = (4096.0f * data_ov025_021ffd40) - 0.5f;
    }
    temp_r0 = (s32) var_r0;
    func_020991d0(&sp8, temp_r0, temp_r0, temp_r0);
    func_0209905c(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x470)) / 180.0f);
    func_02098ff4(&sp148, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x468)) / 180.0f);
    func_02099028(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x46C)) / 180.0f);
    func_02098ec8(&sp88, M2C_FIELD(arg0, f32 *, 0x474), M2C_FIELD(arg0, f32 *, 0x478), M2C_FIELD(arg0, f32 *, 0x47C));
    func_02098e88(&sp48, &spC8);
    func_02098e88(&sp48, &sp148);
    func_02098e88(&sp48, &sp108);
    func_02098e88(&sp48, &sp8);
    func_02098e88(&sp48, &sp88);
    func_ov025_021fe604(arg0, &sp48);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_02083cd0(&data_020fe578, arg1, arg2, 0, 0, -1);
    *(s32 *) 0x04000444 = 0;
    func_0208b63c(arg3);
    *(s32 *) 0x04000480 = 0x7FFF;
    func_0208b5b4(arg3, &sp48);
    func_0208c4a8(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_02098e60(&sp8);
    func_02098e60(&sp48);
    func_02098e60(&sp88);
    func_02098e60(&spC8);
    func_02098e60(&sp108);
    func_02098e60(&sp148);
}
