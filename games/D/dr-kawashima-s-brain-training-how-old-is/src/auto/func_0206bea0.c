/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc();
void func_0206bea0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;

    if (func_0206bcdc(arg0, &sp0, arg1, arg3) != 0) {
        M2C_FIELD(sp0, s32 *, 0x1C) = arg2;
    }
}
