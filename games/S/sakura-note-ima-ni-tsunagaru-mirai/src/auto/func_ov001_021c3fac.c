#include "m2c.h"

void func_01ffebac();
extern M2C_UNK data_020af480;

void func_ov001_021c3fac(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r1 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r1);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}
