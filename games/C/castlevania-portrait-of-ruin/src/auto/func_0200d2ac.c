/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

void func_0200d2ac(s32 arg0, s16 arg1, s32 arg2) {
    M2C_FIELD((data_020ca580 + (arg2 * 2)), s16 *, 0x562C) = arg1;
}
