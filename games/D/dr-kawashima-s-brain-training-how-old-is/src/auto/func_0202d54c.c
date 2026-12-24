/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202d54c(s32 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3                         = *arg0 + 4;
    *(s32 *) (temp_r3 + (arg1 * 4)) = (*(s32 *) (temp_r3 + (arg1 * 4)) & ~3) | 2;
    temp_r2                         = *arg0 + 4;
    *(s32 *) (temp_r2 + (arg1 * 4)) = *(s32 *) (temp_r2 + (arg1 * 4)) & 0xF;
}
