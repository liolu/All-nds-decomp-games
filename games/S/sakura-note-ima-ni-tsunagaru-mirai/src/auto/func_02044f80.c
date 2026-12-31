#include "m2c.h"

void func_01ffebac();
s32 func_0202d624();
extern M2C_UNK data_020af480;

void func_02044f80(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1 != 0) {
        func_01ffebac(&data_020af480, temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = func_0202d624(arg1);
}
