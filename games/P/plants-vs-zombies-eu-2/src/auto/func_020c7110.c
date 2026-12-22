/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020c7110(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != arg1) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
