/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_020c78c0();                                /* extern */

void func_020c790c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_020c78c0();
    *temp_r0 &= (u8) ~(1 << (arg0 & 7));
}
