/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02014b98();                                /* extern */

s32 func_02014c10(void) {
    s32 temp_r1;

    temp_r1 = func_02014b98() + 6;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3;
}
