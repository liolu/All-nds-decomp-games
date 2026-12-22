/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02060d18(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)   = 0x50537472;
    M2C_FIELD(arg1, s32 *, 4)   = 0x10;
    M2C_FIELD(arg1, s32 *, 8)   = 0x10;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8));
}
