#include "m2c.h"

void func_02098e50();
void func_02098e6c();
void func_02099064(s32, f32);
void func_02098ffc(s32, f32);
void func_02099030(s32, f32);
void func_02098ed0(s32, f32, f32, f32);
void func_02098e90();
void func_02098e68();
void func_ov025_021fe684(void *arg0, s32 arg1, s32 arg2) {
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

    func_02098e50(&spC0, arg1, arg2);
    func_02098e50(&sp80);
    func_02098e50(&sp40);
    func_02098e50(&sp0);
    func_02098e6c(&sp80);
    func_02098e6c(&sp40);
    func_02098e6c(&sp0);
    func_02098e6c(&spC0);
    func_02099064(&sp0, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4C0)) / 180.0f);
    func_02098ffc(&sp80, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4B8)) / 180.0f);
    func_02099030(&sp40, (3.1415923f * M2C_FIELD(arg0, f32 *, 0x4BC)) / 180.0f);
    func_02098ed0(&spC0, M2C_FIELD(arg0, f32 *, 0x4C4), M2C_FIELD(arg0, f32 *, 0x4C8), M2C_FIELD(arg0, f32 *, 0x4CC));
    func_02098e90(arg1, &sp0);
    func_02098e90(arg1, &sp80);
    func_02098e90(arg1, &sp40);
    func_02098e90(arg1, &spC0);
    func_02098e68(&sp0);
    func_02098e68(&sp40);
    func_02098e68(&sp80);
    func_02098e68(&spC0);
}
