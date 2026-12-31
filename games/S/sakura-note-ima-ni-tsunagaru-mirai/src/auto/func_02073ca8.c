#include "m2c.h"

void func_01ffebac();
extern M2C_UNK data_020af480;

void func_02073ca8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_r1 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r1);
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
}
