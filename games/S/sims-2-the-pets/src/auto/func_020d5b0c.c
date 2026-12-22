/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d5b0c(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    }
}
