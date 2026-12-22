/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02037068(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        M2C_FIELD(arg0, s8 *, 0x7C)  = arg1;
        M2C_FIELD(arg0, s8 *, 0x7D)  = 0;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
    }
}
