#include "m2c.h"

void func_0200ad80(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                         = arg0 + 0x140;
    *(s32 *) (temp_r2 + (arg1 * 4)) = *(s32 *) (temp_r2 + (arg1 * 4)) + 1;
}
