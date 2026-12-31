#include "m2c.h"

void func_ov001_021c5cc4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x790) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x790) = 1;
    M2C_FIELD(arg0, s32 *, 0x794) = 0x29;
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0x333;
}
