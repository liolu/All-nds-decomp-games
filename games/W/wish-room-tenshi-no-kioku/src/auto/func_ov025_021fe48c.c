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
extern M2C_UNK data_020fea78;

void func_ov025_021fe48c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

    func_02098e50(&sp108);
    func_02098e50(&spC8);
    func_02098e50(&sp88);
    func_02098e50(&sp48);
    func_02098e50(&sp8);
    func_02098e6c(&sp108);
    func_02098e6c(&spC8);
    func_02098e6c(&sp88);
    func_02098e6c(&sp48);
    func_02098e6c(&sp8);
    func_02099064(&sp88, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A8)) / 180.0f);
    func_02098ffc(&sp108, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A0)) / 180.0f);
    func_02099030(&spC8, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A4)) / 180.0f);
    func_02098ed0(&sp48, M2C_FIELD(arg0, f32 *, 0x4AC), M2C_FIELD(arg0, f32 *, 0x4B0), M2C_FIELD(arg0, f32 *, 0x4B4));
    func_02098e90(&sp8, &sp88);
    func_02098e90(&sp8, &sp108);
    func_02098e90(&sp8, &spC8);
    func_02098e90(&sp8, &sp48);
    func_ov025_021fe684(arg0, &sp8);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
    M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 1;
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    func_02084120(&data_020fea78, arg1, arg2, 0, 0, -1);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x3E4) = 0;
    func_0208b708(arg3);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x420) = 0x7FFF;
    func_0208b680(arg3, &sp8);
    func_0208c574(arg3, 0, 0, 0);
    M2C_FIELD((void *) 0x04000504, s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000504, s32 *, -0xBC) = 1;
    func_02098e68(&sp8);
    func_02098e68(&sp48);
    func_02098e68(&sp88);
    func_02098e68(&spC8);
    func_02098e68(&sp108);
}
