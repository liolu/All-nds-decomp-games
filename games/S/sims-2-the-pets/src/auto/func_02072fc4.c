/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02072fc4(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)   = 0x536F6344;
    M2C_FIELD(arg1, s32 *, 4)   = 0x10;
    M2C_FIELD(arg1, s32 *, 8)   = 0x480;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8));
}
