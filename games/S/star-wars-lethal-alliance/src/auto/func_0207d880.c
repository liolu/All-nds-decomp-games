/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0207d880(void *arg0, s32 arg1) {
    if (arg1 & 1) {
        M2C_FIELD(arg0, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, u16 *, 0x16) - 1);
        return M2C_FIELD(arg0, u16 *, 0x16);
    }
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) - 1);
    return M2C_FIELD(arg0, u16 *, 0x14);
}
