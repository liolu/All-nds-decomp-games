/* compiler: 1.2/base */
#include "m2c.h"

void func_020608b8(void *arg0, u8 *arg1) {
    if (*arg1 == 0x26) {
        *arg1 = (u8) M2C_FIELD(arg0, s8 *, 8);
    }
}
