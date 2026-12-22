/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_020312bc();                                /* extern */

u16 func_0203135c(void) {
    u32 temp_r0;

    temp_r0 = func_020312bc();
    if (temp_r0 >= 0x100U) {
        return 0U;
    }
    return (u16) (0x100 - temp_r0);
}
