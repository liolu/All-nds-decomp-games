/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136dcc();
void func_02001da0(s32 arg0, s32 arg1) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_3;

    if (arg0 != arg1) {
        func_02136dcc(arg1, arg0);
    }
    temp_r1                     = M2C_FIELD(arg0, s16 *, 6);
    M2C_FIELD(arg0, s16 *, 6)   = (s16) M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 2)   = temp_r1;
    temp_r1_2                   = M2C_FIELD(arg0, s16 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 4);
    M2C_FIELD(arg0, s16 *, 4)   = temp_r1_2;
    temp_r1_3                   = M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0xA) = temp_r1_3;
}
