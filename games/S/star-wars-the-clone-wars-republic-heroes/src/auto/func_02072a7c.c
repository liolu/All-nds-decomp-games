/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_0206f2a4();            /* extern */
extern M2C_UNK data_020ab9e8;

void *func_02072a7c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        func_0206f2a4(temp_r0, arg0, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020ab9e8;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
    }
    return temp_r0;
}
