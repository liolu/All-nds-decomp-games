#include "m2c.h"

void func_02081534(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                             = arg0 + 0x19A;
    temp_r1                             = arg1 * 0x10;
    *(u16 *) ((s8 *) temp_r2 + temp_r1) = *(u16 *) ((s8 *) temp_r2 + temp_r1) - 1;
}
