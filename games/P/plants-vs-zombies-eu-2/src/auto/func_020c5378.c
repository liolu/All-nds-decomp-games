/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010ee0();                       /* extern */
M2C_UNK func_020c5270();                            /* extern */
extern M2C_UNK data_021dc1a0;
extern M2C_UNK func_020c53c8;

s32 func_020c5378(void) {
    if ((u32) (M2C_FIELD(&data_021dc1a0, s32 *, 0x1C) - 4) <= 2U) {
        return 1;
    }
    if (func_02010ee0(&func_020c53c8) == 2) {
        M2C_FIELD(&data_021dc1a0, s16 *, 0)   = 0;
        M2C_FIELD(&data_021dc1a0, s16 *, 0xA) = 1;
        return 1;
    }
    func_020c5270();
    return 0;
}
