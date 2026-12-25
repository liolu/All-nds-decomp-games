/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204bcd0();
s32 func_0204bc9c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[5];

    M2C_FIELD(sp0, s32 *, 0)  = arg0;
    M2C_FIELD(sp0, s32 *, 4)  = 0;
    M2C_FIELD(sp0, s32 *, 8)  = arg1;
    M2C_FIELD(sp0, s32 *, 12) = arg2;
    M2C_FIELD(sp0, s32 *, 16) = 1;
    return func_0204bcd0(sp0, arg1, arg2, 1);
}
