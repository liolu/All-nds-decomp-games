#include "m2c.h"

s32 func_020a34e4();                                /* extern */
void **func_020bbf58(M2C_UNK, s32);                 /* extern */

void func_020ba5e4(M2C_UNK arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_020bbf58(arg0, func_020a34e4() - 0x38);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg1);
}
