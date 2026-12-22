/* compiler: dsi/1.1p1 */
#include "m2c.h"

u16 *func_02036060();                            /* extern */
s32 func_02077054();                                /* extern */

u16 func_020775e4(s32 arg0) {
    return *func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 4));
}
