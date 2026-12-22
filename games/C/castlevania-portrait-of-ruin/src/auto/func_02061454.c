/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02061454(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s8 *, 0x58) = 2;
    if ((M2C_FIELD(arg0, s32 *, 0x14) == 0xFFFF) || (arg2 & 0x8000)) {
        M2C_FIELD(arg0, s8 *, 0x58) = 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
