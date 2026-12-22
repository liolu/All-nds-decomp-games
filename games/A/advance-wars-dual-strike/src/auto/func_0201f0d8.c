/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201ed68();                                /* extern */
extern M2C_UNK data_022d50f4;

s32 func_0201f0d8(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_022d50f4, u8 *, 0) + M2C_FIELD(&data_022d50f4, u8 *, 1);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0201ed68();
}
