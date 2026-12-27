/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020b2be0();                                /* extern */
void **func_020d9ac4();                 /* extern */

void func_020db6b8(M2C_UNK arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_020d9ac4(arg0, func_020b2be0() - 0x37);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg1);
}
