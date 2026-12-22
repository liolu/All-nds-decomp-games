/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cdcb0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) | 1);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}
