/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b75c();                                /* extern */
s32 func_0201e20c();                                /* extern */
s32 func_0203cf04();                                /* extern */
s32 func_0203f714();                                /* extern */

s32 func_0209db90(void) {
    if (func_0201b75c() != 0) {
        return 0;
    }
    if (func_0201e20c() != 0) {
        return 0;
    }
    if (func_0203cf04() == 0) {
        return 0;
    }
    return func_0203f714();
}
