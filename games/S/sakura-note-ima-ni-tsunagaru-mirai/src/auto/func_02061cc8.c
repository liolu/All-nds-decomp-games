#include "m2c.h"

s32 func_0203c76c();
void func_0203ea8c();
void func_0203ea9c();
extern M2C_UNK data_021bca48;

void func_02061cc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(((arg2 * 0x68) + (arg0 + (arg1 * 0x410))), s32 *, 0x48);
    if (temp_r1 == -1) {
        return;
    }
    temp_r0 = func_0203c76c(&data_021bca48, temp_r1);
    if (temp_r0 == 0) {
        return;
    }
    if (arg3 != 0) {
        func_0203ea8c(temp_r0);
        return;
    }
    func_0203ea9c(temp_r0);
}
