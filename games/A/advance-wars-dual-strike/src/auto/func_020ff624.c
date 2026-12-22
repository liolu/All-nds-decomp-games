/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ff6ac();                                /* extern */
extern void *data_0218c974;
extern s32 data_022d6428;

s32 func_020ff624(void) {
    s32 temp_r0;

    if (data_022d6428 != 2) {
        return data_022d6428;
    }
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020ff6ac();
}
