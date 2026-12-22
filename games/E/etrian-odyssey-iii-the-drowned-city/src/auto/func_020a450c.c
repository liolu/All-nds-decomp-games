/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a452c();                                /* extern */
extern M2C_UNK data_02135b34;

s32 func_020a450c(void) {
    if (func_020a452c() != 0) {
        return M2C_FIELD(&data_02135b34, s32 *, 8);
    }
    return 3;
}
