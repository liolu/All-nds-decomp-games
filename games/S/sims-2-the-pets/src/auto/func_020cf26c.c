/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cf26c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    }
}
