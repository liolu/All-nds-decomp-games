/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0205b714(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        temp_r1                     = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
        temp_r2                     = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 >= temp_r2) {
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
            } else {
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_r2);
            }
        }
    }
    *M2C_FIELD(arg0, s32 **, 8) = M2C_FIELD(arg0, s32 *, 0xC);
}
