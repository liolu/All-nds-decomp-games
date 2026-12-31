#include "m2c.h"

void func_0203db08();
void func_01ffebac();
extern M2C_UNK data_020af480;
extern M2C_UNK data_021bca48;

void func_0203508c(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg1, s32 *, 0) == 1) {
        func_0203db08(&data_021bca48, M2C_FIELD(arg1, s32 *, 4), 0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_r1 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r1);
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
}
