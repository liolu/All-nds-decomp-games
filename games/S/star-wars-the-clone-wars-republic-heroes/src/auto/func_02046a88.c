/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 func_0206c754();                    /* extern */
extern M2C_UNK data_020a9a30;

void *func_02046a88(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9a30;
    M2C_FIELD(arg0, void **, 4)    = arg1;
    temp_r0                        = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)      = temp_r0;
    M2C_FIELD(arg0, s8 *, 0xC)     = func_0206c754(temp_r0, arg2, arg3);
    return arg0;
}
