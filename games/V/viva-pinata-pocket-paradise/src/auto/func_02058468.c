/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */

void func_02058468(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD((arg1 + (arg2 * 8)), s32 *, 0x208);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 != 0) {
        func_02004174(temp_r1 + 4, arg0);
    }
}
