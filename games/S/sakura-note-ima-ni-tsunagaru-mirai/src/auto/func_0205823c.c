#include "m2c.h"

s32 func_020580cc();
void func_0203c88c();
extern M2C_UNK data_021bca48;

void func_0205823c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020580cc(arg0, arg1);
    if (temp_r0 != 0) {
        func_0203c88c(&data_021bca48, temp_r0);
    }
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 0) = -1;
}
