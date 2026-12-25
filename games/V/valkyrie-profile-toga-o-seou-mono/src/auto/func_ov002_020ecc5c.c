/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ecc5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, u8 *, 0xC6) = (s8) arg1;
    M2C_FIELD(arg0, u8 *, 0xC7) = (s8) arg2;
    M2C_FIELD(arg0, u8 *, 0xCC) = (s8) arg3;
    if (arg1 == 2) {
        M2C_FIELD(arg0, u8 *, 0xC9) = 0;
        return arg0;
    }
    if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 0xC9) = 0xF8;
    }
    return arg0;
}
