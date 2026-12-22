/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */

s32 func_0202f86c(void *arg0) {
    if (arg0 != NULL) {
        func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x24));
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    return 1;
}
