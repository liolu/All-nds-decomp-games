/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02000f48();                                /* extern */

s32 func_02000f8c(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return func_02000f48();
}
