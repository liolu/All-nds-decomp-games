/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02027ebc(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)   = 0x4150504F;
    M2C_FIELD(arg1, s32 *, 4)   = 0x10;
    M2C_FIELD(arg1, s32 *, 8)   = 0x808;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8));
}
