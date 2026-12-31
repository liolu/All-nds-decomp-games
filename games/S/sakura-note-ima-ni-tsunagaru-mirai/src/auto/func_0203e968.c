#include "m2c.h"

s32 func_0203ccfc();
s32 func_0203d590();
void func_0203d67c();
extern M2C_UNK data_021bca48;

void func_0203e968(void *arg0) {
    s32 temp_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r1 < 0) {
        return;
    }
    temp_r0 = (void *) func_0203ccfc(&data_021bca48, temp_r1);
    if ((((u32) M2C_FIELD(temp_r0, u32 *, 0xC) >> 8) & 1) == 1) {
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
    }
    if (func_0203d590(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r0, s32 *, 0x10), arg0 + 0x54, arg0 + 0x58) == 1) {
        func_0203d67c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x10);
}
