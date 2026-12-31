#include "m2c.h"

s32 func_0203c780();
extern M2C_UNK data_021bca48;

void func_0203e5a4(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    if (M2C_FIELD(arg0, s32 *, 8) == -1) {
        M2C_FIELD(arg0, s32 *, 8) = func_0203c780(&data_021bca48, arg1);
    }
    M2C_FIELD(arg0, s16 *, 0xD4) = arg2;
    M2C_FIELD(arg0, s16 *, 0xDC) = arg3;
}
