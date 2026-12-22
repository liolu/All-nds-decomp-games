/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143a0;

s32 func_02039f00(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 4), s32 *, 0x474) == 0) {
        return -1;
    }
    return ((M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 4), u8 *, 0x44E) << 8) & 0xFF00) +
           (((M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 4), u8 *, 0x44C) << 0x18) & 0xFF000000) +
            ((M2C_FIELD(M2C_FIELD(&data_021143a0, void **, 4), u8 *, 0x44D) << 0x10) & 0xFF0000)) +
           0xFF;
}
