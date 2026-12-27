#include "m2c.h"

M2C_UNK func_0202de8c();                            /* extern */
M2C_UNK func_020314a4();                   /* extern */
M2C_UNK func_02036744();                            /* extern */
s32 func_0203c880();                             /* extern */
extern M2C_UNK data_020cf85c;

void func_0203e228(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x3FFFFFFFU) {
        func_02036744();
    }
    temp_r0 = func_0203c880(arg1 * 4);
    if (temp_r0 == 0) {
        func_020314a4(&data_020cf85c);
        func_0202de8c();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
