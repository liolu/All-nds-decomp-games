/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205eb90();                                /* extern */
extern M2C_UNK data_0229f43c;

u16 func_0201255c(void) {
    if (func_0205eb90() == 0x3E7) {
        M2C_FIELD(&data_0229f43c, u16 *, 0) = 0x3E7U;
        M2C_FIELD(&data_0229f43c, s16 *, 2) = 0x3E7;
        return 0x3E7U;
    }
    return M2C_FIELD(&data_0229f43c, u16 *, 0);
}
