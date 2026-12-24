/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028dfc();                                /* extern */

u32 func_02028e08(void) {
    return (u32) (func_02028dfc() - 0x06880000) >> 4;
}
