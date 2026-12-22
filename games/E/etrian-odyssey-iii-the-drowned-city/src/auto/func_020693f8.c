/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0202b664();                           /* extern */

void *func_020693f8(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_0202b664(0xC);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, void **, 4) = func_0202b664(arg0 * 0xC);
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    return temp_r0;
}
