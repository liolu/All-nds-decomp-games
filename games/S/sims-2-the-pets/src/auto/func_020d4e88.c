/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4e88(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x2000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x2000);
}
