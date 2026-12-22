/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201e20c();                                /* extern */
s32 func_0209e6a4();                                /* extern */

s32 func_0209e6b4(s32 arg0, s32 arg1) {
    if (func_0201e20c() == 0) {
        return 1;
    }
    if ((func_0209e6a4() == 0) && (arg1 >= 0x1E)) {
        return 0;
    }
    if ((func_0209e6a4() == 1) && (arg1 < 0x1E)) {
        return 0;
    }
    return 1;
}
