/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02080ae4();                                /* extern */
extern void *data_0218c974;

s32 func_02080a90(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02080ae4();
}
