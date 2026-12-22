/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c520c();                     /* extern */
extern M2C_UNK data_021dc1c0;

s32 func_020c5c6c(void) {
    if (M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) != 2) {
        return 0;
    }
    M2C_FIELD(&data_021dc1c0, s16 *, 4) = 0;
    func_020c520c(3);
    return 1;
}
