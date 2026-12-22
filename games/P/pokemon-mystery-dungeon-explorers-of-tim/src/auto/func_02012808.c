/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205eff4();                                /* extern */
extern M2C_UNK data_0229f43c;

u16 func_02012808(void) {
    if (func_0205eff4() == 0x3E7) {
        M2C_FIELD(&data_0229f43c, u16 *, 6) = 0x3E7U;
        M2C_FIELD(&data_0229f43c, s16 *, 8) = 0x3E7;
        return 0x3E7U;
    }
    return M2C_FIELD(&data_0229f43c, u16 *, 6);
}
