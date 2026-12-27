/* compiler: 1.2/base */
#include "m2c.h"

void **func_020def74();             /* extern */

void func_020e16ec(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = func_020def74(arg0, arg2);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x28)(temp_r0, arg1);
}
