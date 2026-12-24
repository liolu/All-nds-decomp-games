#include "m2c.h"

M2C_UNK func_02013f8c(M2C_UNK **, M2C_UNK *, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK **func_020997e0(M2C_UNK);                   /* extern */
extern M2C_UNK data_020b87b4;
extern M2C_UNK data_020b87d4;

M2C_UNK **func_0201b5bc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020997e0(0xBC);
    if (temp_r0 != NULL) {
        func_02013f8c(temp_r0, &data_020b87d4, 0x40DAA67D, arg0, arg1, arg2);
        *temp_r0 = &data_020b87b4;
    }
    return temp_r0;
}
