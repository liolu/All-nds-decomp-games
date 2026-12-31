#include "m2c.h"

void func_02077408();
void func_02077070(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r3 != 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 4;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 6;
    func_02077408(arg0, 6, arg2, temp_r3);
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
}
