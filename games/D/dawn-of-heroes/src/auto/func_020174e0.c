/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020174e0(s32 arg0, s8 **arg1, s8 arg2) {
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;

    temp_r3    = *arg1;
    *arg1      = temp_r3 + 1;
    *temp_r3   = arg2;
    temp_r3_2  = *arg1;
    *arg1      = temp_r3_2 + 1;
    *temp_r3_2 = (s8) (arg2 >> 8);
    temp_r3_3  = *arg1;
    *arg1      = temp_r3_3 + 1;
    *temp_r3_3 = (s8) (arg2 >> 0x10);
    temp_r3_4  = *arg1;
    *arg1      = temp_r3_4 + 1;
    *temp_r3_4 = (s8) (arg2 >> 0x18);
}
