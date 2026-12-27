/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020b7b24();                                /* extern */
void **func_020def74();                 /* extern */

void func_020e0b80(M2C_UNK arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_020def74(arg0, func_020b7b24() - 0x38);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg1);
}
