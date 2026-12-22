/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c568();                                /* extern */

void func_020c77b4(s16 arg0, s32 arg1) {
    M2C_FIELD((func_0201c568() + (arg1 * 2)), s16 *, 4) = arg0;
}
