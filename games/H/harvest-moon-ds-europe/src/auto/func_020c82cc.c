#include "m2c.h"

s32 func_020b0294();                                /* extern */
void **func_020c9c28(M2C_UNK, s32);                 /* extern */

void func_020c82cc(M2C_UNK arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_020c9c28(arg0, func_020b0294() - 0x37);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg1);
}
