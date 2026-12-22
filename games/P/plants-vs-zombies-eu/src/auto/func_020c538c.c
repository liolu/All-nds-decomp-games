/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010ee0();                       /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK data_021dc1c0;
extern M2C_UNK func_020c53dc;

s32 func_020c538c(void) {
    if ((u32) (M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) - 4) <= 2U) {
        return 1;
    }
    if (func_02010ee0(&func_020c53dc) == 2) {
        M2C_FIELD(&data_021dc1c0, s16 *, 0)   = 0;
        M2C_FIELD(&data_021dc1c0, s16 *, 0xA) = 1;
        return 1;
    }
    func_020c5284();
    return 0;
}
