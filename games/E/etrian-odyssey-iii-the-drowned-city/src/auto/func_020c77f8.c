/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c568();                                /* extern */

s16 func_020c77f8(s32 arg0) {
    if (arg0 >= 4) {
        return -1;
    }
    return M2C_FIELD((func_0201c568() + (arg0 * 2)), s16 *, 4);
}
