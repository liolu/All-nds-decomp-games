/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02059868();                /* extern */

void func_020416ec(s32 arg0, M2C_UNK arg1) {
    M2C_FIELD((arg0 + (func_02059868(arg1, -1) * 2)), s16 *, 0x360) = 0;
}
