#include "m2c.h"

s32 func_0200ecf4();
void func_01ffebac();
extern M2C_UNK data_020af480;

void func_0203cea8(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r5;

    if (arg1 == -1) {
        func_0200ecf4();
        return;
    }
    temp_r5 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x810);
    if (temp_r5 != 0) {
        temp_r1 = M2C_FIELD(temp_r5, s32 *, 0xC);
        if (temp_r1 != 0) {
            if (temp_r1 != 0) {
                func_01ffebac(&data_020af480, temp_r1);
                M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
            }
            temp_r1_2 = ((struct { u8 p[0x810]; s32 v[1]; } *) (arg0))->v[arg1];
            if (temp_r1_2 != 0) {
                func_01ffebac(&data_020af480, temp_r1_2);
                ((struct { u8 p[0x810]; s32 v[1]; } *) (arg0))->v[arg1] = 0;
            }
            M2C_FIELD(arg0, u16 *, 0x80C) = (u16) (M2C_FIELD(arg0, u16 *, 0x80C) - 1);
        }
    }
}
