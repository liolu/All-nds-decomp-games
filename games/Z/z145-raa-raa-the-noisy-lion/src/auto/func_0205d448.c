/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0205d448(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
        M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    }
}
