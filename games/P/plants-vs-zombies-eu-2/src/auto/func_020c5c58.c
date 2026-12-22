/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c51f8();                     /* extern */
extern M2C_UNK data_021dc1a0;

s32 func_020c5c58(void) {
    if (M2C_FIELD(&data_021dc1a0, s32 *, 0x1C) != 2) {
        return 0;
    }
    M2C_FIELD(&data_021dc1a0, s16 *, 4) = 0;
    func_020c51f8(3);
    return 1;
}
