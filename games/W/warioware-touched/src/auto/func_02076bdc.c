/* compiler: 1.2/base */
#include "m2c.h"

void *func_02074700();                       /* extern */
s32 func_020766b8();    /* extern */

s32 func_02076bdc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02074700(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020766b8(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg2);
}
