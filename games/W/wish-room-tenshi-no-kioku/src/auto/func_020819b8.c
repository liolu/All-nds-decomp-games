#include "m2c.h"

s32 func_02098e34();
s32 _ffix();
void func_020bd830();
void func_020bedfc();
void func_02081b44();
void func_020bedb4();
void func_020819b8(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x19C) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0x19E) != 0) {
            temp_r2 = _ffix(func_02098e34(arg0 + 0x194));
            if (M2C_FIELD(arg0, u16 *, 0x198) == 0xFFFF) {
                func_020bd830(0x0400006C, temp_r2);
            } else {
                func_020bedfc(0x04000050, M2C_FIELD(arg0, u16 *, 0x198), temp_r2);
            }
            M2C_FIELD(arg0, s16 *, 0x19E) = 0;
        } else {
            func_02081b44(arg0, 0);
            temp_r0 = arg0 + 0x194;
            if (M2C_FIELD(arg0, u16 *, 0x198) == 0xFFFF) {
                func_020bd830(0x0400006C, _ffix(func_02098e34(temp_r0)));
            } else {
                func_020bedb4(0x04000050, _ffix(func_02098e34(temp_r0)));
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x1AC) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) != 0) {
        temp_r2_2 = _ffix(func_02098e34(arg0 + 0x1A4));
        if (M2C_FIELD(arg0, u16 *, 0x1A8) == -1U) {
            func_020bd830(0x0400106C, temp_r2_2);
        } else {
            func_020bedfc(0x04001050, M2C_FIELD(arg0, u16 *, 0x1A8), temp_r2_2);
        }
        M2C_FIELD(arg0, s16 *, 0x1AE) = 0;
        return;
    }
    func_02081b44(arg0, 1);
    temp_r0_2 = arg0 + 0x1A4;
    if (M2C_FIELD(arg0, u16 *, 0x1A8) == -1U) {
        func_020bd830(0x0400106C, _ffix(func_02098e34(temp_r0_2)));
        return;
    }
    func_020bedb4(0x04001050, _ffix(func_02098e34(temp_r0_2)));
}
