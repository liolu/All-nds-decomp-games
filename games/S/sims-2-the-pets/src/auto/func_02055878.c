/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02055878(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    }
}
