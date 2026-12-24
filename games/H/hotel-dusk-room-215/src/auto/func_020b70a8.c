/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b70a8(void *arg0) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x5DE);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5DE) = (s16) (temp_r2 + 1);
    }
    M2C_FIELD(arg0, s16 *, 0x5DE) = 0;
    return 1;
}
