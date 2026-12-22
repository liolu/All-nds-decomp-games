/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207eda8();                                /* extern */
s32 func_0207ee7c();                             /* extern */
extern void *data_0218c974;

s32 func_0207ed58(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r1;

    temp_r1   = M2C_FIELD(data_0218c974, u16 *, 4);
    temp_r0_2 = temp_r1 & 1;
    if (temp_r0_2 != 0) {
        return func_0207ee7c(temp_r0_2);
    }
    temp_r0 = temp_r1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0207eda8();
}
