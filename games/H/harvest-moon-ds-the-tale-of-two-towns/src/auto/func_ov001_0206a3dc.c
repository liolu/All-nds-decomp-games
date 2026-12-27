/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0206a33c();                          /* extern */
s32 func_ov001_0206a38c();                   /* extern */

s32 func_ov001_0206a3dc(M2C_UNK arg0) {
    if ((func_ov001_0206a33c() != 0) || (func_ov001_0206a38c(arg0) != 0)) {
        return 1;
    }
    return 0;
}
