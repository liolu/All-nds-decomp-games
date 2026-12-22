/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204fce8();                         /* extern */
s32 func_0204fd20();                         /* extern */
extern void *data_0218c974;

s32 func_0204fc90(void) {
    s32 temp_r0;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1 & 9) {
        return func_0204fd20(0);
    }
    temp_r0 = temp_r1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0204fce8(0);
}
