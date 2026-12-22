/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e684();                                /* extern */

s32 func_0202e6c8(s32 arg0, s32 arg1, s32 arg2) {
    return arg1 + ((u32) (((arg2 - arg1) + 1) * func_0202e684()) >> 0x10);
}
