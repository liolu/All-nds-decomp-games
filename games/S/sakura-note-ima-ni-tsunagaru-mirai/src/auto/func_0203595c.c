#include "m2c.h"

void func_0203c88c();
extern M2C_UNK data_021bca48;

void func_0203595c(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r1 == 0) {
        return;
    }
    func_0203c88c(&data_021bca48, temp_r1);
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
