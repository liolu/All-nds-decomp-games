/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213e884();                           /* extern */
s32 func_02140c08(); /* extern */

s32 func_02141194(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0213e884(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02140c08(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
