#include "m2c.h"

void func_02098e48();
void func_02098e64();
void func_0209905c(s32, f32);
void func_02098ff4(s32, f32);
void func_02099028(s32, f32);
void func_02098ec8(s32, f32, f32, f32);
void func_02098e88();
void func_02098e60();
void func_ov023_022004d0(void *arg0, s32 arg1, s32 arg2) {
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

    func_02098e48(&spC0, arg1, arg2);
    func_02098e48(&sp80);
    func_02098e48(&sp40);
    func_02098e48(&sp0);
    func_02098e64(&sp80);
    func_02098e64(&sp40);
    func_02098e64(&sp0);
    func_02098e64(&spC0);
    func_0209905c(&sp0, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4A0)) / 180.0f);
    func_02098ff4(&sp80, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x498)) / 180.0f);
    func_02099028(&sp40, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x49C)) / 180.0f);
    func_02098ec8(&spC0, M2C_FIELD(arg0, f32 *, 0x4A4), M2C_FIELD(arg0, f32 *, 0x4A8), M2C_FIELD(arg0, f32 *, 0x4AC));
    func_02098e88(arg1, &sp0);
    func_02098e88(arg1, &sp80);
    func_02098e88(arg1, &sp40);
    func_02098e88(arg1, &spC0);
    func_02098e60(&sp0);
    func_02098e60(&sp40);
    func_02098e60(&sp80);
    func_02098e60(&spC0);
}
