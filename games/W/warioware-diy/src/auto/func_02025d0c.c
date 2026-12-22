/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

s32 func_02025d0c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xFF0) != 0) {
        func_02020b8c(0x1D33);
    }
    if (M2C_FIELD(arg0, u8 *, 0xFEC) == 0) {
        M2C_FIELD(arg0, s32 *, 0xFF0) = 0;
        M2C_FIELD(arg0, u8 *, 0xFF4)  = 1U;
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFF0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFF0) = 0;
        M2C_FIELD(arg0, u8 *, 0xFF4)  = 1U;
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xFF4) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFF0) = 0;
        M2C_FIELD(arg0, u8 *, 0xFF4)  = 1U;
        return 0;
    }
    return 1;
}
