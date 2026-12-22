/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020515c0(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x1A) == 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    }
    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) + 1);
}
