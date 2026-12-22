/* compiler: dsi/1.1p1 */
#include "m2c.h"

u16 *func_02036060();                            /* extern */
s32 func_02077054();                                /* extern */

void func_020776a8(s32 arg0, u16 arg1) {
    u16 *temp_r0;

    temp_r0 = func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 0x34));
    *temp_r0 &= (u16) ~arg1;
}
