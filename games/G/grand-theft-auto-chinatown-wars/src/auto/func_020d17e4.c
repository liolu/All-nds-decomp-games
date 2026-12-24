/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK **func_02044dc0();       /* extern */
M2C_UNK func_020d002c(); /* extern */
extern M2C_UNK data_02164ba8;
extern M2C_UNK data_021e0dec;

M2C_UNK **func_020d17e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02044dc0(&data_021e0dec, 4, 0x7C);
    if (temp_r0 != NULL) {
        func_020d002c(temp_r0, arg1, 0x23, arg2, arg3, arg4);
        *temp_r0 = &data_02164ba8;
    }
    return temp_r0;
}
