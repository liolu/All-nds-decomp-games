/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203eb58();           /* extern */
s32 func_0203f368();                 /* extern */

s32 func_0203f41c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_0203eb58(arg1, &sp4, &sp0) == 0) {
        return 0;
    }
    return func_0203f368(arg0, (s8) sp4, (s8) sp0);
}
