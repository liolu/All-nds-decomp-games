/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02109ee8();                           /* extern */
s32 func_0210b17c(); /* extern */

s32 func_0210b320(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02109ee8(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0210b17c(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
