/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cffe8(void *arg0) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x28);
    if ((s32) temp_r2 < 0x7FFF) {
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) (temp_r2 + 1);
    }
}
