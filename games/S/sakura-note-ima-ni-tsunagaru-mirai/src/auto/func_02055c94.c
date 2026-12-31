#include "m2c.h"

void func_02055cfc();
void func_0203ea8c();
void func_0203ea9c();
extern M2C_UNK data_021c1500;

void func_02055c94(void *arg0, s8 arg1, s32 arg2) {
    s32 temp_r0;

    if (M2C_FIELD(&data_021c1500, s32 *, 8) == 0) {
        return;
    }
    if (arg1 != -1) {
        M2C_FIELD(arg0, s8 *, 0xC5) = arg1;
        func_02055cfc(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r0 == 0) {
        return;
    }
    if (arg2 != 0) {
        if (M2C_FIELD(arg0, s8 *, 0xC5) == -1) {
            return;
        }
        func_0203ea8c(temp_r0);
        return;
    }
    func_0203ea9c(temp_r0);
}
