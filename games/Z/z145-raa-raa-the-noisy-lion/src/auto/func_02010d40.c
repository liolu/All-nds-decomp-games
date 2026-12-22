/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010d10();                                /* extern */

s32 func_02010d40(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return func_02010d10();
}
