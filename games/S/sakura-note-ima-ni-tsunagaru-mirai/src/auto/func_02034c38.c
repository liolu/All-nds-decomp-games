#include "m2c.h"

void func_01ffebac();
extern M2C_UNK data_020af480;

void func_02034c38(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = ((struct { u8 p[0x938]; s32 v[1]; } *) (arg0))->v[arg1];
    if (temp_r1 == 0) {
        return;
    }
    func_01ffebac(&data_020af480, temp_r1);
    ((struct { u8 p[0x938]; s32 v[1]; } *) (arg0))->v[arg1] = 0;
}
