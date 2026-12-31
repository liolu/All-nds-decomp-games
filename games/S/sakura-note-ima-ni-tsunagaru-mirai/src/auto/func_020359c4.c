#include "m2c.h"

void func_0203ea9c();
void func_02035a88();
s32 func_02035af4();
void func_0203595c();
void func_0203588c();
void func_020359c4(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_0203ea9c(temp_r0);
    temp_r0_2 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r0_2 & 1) {
        func_02035a88(arg0, arg1);
    } else if (temp_r0_2 & 4) {
        if (func_02035af4(arg0, arg1) == 1) {
            func_02035a88(arg0, arg1);
        } else {
            temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x58) - 1;
            M2C_FIELD(arg1, s32 *, 0x58) = temp_r0_3;
            if (temp_r0_3 <= 0) {
                func_0203595c(arg0, arg1);
                func_0203588c(arg0, arg1);
            }
            M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~4);
        }
    } else if (temp_r0_2 & 2) {
        func_02035a88(arg0, arg1);
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~1);
}
