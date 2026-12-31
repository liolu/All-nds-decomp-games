#include "m2c.h"

void func_0203595c();
void func_02035e70(s32 arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    if (M2C_FIELD(arg1, s32 *, 4) == -1) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        temp_r2 = M2C_FIELD(arg1, void **, 0x6C);
        if (temp_r2 != 0) {
            M2C_FIELD(temp_r2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x28) | 0x800);
            M2C_FIELD(temp_r2, s32 *, 0x264) = 1;
            M2C_FIELD(arg1, void **, 0x6C) = NULL;
        }
    } else {
        temp_r1 = arg1 + 0xC;
        if (temp_r1 != 0) {
            func_0203595c(arg0, temp_r1);
        }
    }
    M2C_FIELD(arg1, s32 *, 4) = -1;
}
