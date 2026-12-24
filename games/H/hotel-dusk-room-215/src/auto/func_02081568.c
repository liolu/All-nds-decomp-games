#include "m2c.h"

s32 func_02098e2c();
s32 func_020d9110();
void func_020bd544();
void func_020beb10();
void func_020816f4();
void func_020beac8();
void func_02081568(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x19C) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0x19E) != 0) {
            temp_r2 = func_020d9110(func_02098e2c(arg0 + 0x194));
            if (M2C_FIELD(arg0, u16 *, 0x198) == 0xFFFF) {
                func_020bd544(0x0400006C, temp_r2);
            } else {
                func_020beb10(0x04000050, M2C_FIELD(arg0, u16 *, 0x198), temp_r2);
            }
            M2C_FIELD(arg0, s16 *, 0x19E) = 0;
        } else {
            func_020816f4(arg0, 0);
            temp_r0 = arg0 + 0x194;
            if (M2C_FIELD(arg0, u16 *, 0x198) == 0xFFFF) {
                func_020bd544(0x0400006C, func_020d9110(func_02098e2c(temp_r0)));
            } else {
                func_020beac8(0x04000050, func_020d9110(func_02098e2c(temp_r0)));
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x1AC) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) != 0) {
        temp_r2_2 = func_020d9110(func_02098e2c(arg0 + 0x1A4));
        if (M2C_FIELD(arg0, u16 *, 0x1A8) == -1U) {
            func_020bd544(0x0400106C, temp_r2_2);
        } else {
            func_020beb10(0x04001050, M2C_FIELD(arg0, u16 *, 0x1A8), temp_r2_2);
        }
        M2C_FIELD(arg0, s16 *, 0x1AE) = 0;
        return;
    }
    func_020816f4(arg0, 1);
    temp_r0_2 = arg0 + 0x1A4;
    if (M2C_FIELD(arg0, u16 *, 0x1A8) == -1U) {
        func_020bd544(0x0400106C, func_020d9110(func_02098e2c(temp_r0_2)));
        return;
    }
    func_020beac8(0x04001050, func_020d9110(func_02098e2c(temp_r0_2)));
}
