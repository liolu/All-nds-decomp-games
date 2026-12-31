#include "m2c.h"

void func_0201f890();
void func_01ffebac();
extern M2C_UNK data_020af480;

void func_0202ea78(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_0201f890(arg1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x16C);
    if (temp_r1 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r1);
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
}
