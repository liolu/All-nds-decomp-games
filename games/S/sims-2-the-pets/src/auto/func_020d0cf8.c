/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d0cf8(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
    }
}
