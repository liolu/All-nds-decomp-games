/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02034f40(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x26) = arg1;
    if ((u32) arg1 > 0x100U) {
        M2C_FIELD(arg0, s16 *, 0x26) = 0x100;
    }
}
