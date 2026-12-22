/* compiler: 1.2/base */
#include "m2c.h"

void *func_02030a98();                           /* extern */
s32 func_02033310(); /* extern */

s32 func_0203387c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02030a98(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02033310(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
