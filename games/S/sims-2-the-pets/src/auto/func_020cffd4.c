/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cffd4(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x28);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) (temp_r1 - 1);
    }
}
