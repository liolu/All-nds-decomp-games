/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0209a5d0();           /* extern */
M2C_UNK func_ov001_0209a654();            /* extern */
s32 func_ov001_021315b0(); /* extern */
extern M2C_UNK data_0205a6b8;
extern M2C_UNK data_ov001_0219c194;

s32 func_ov001_02118dac(s32 arg0) {
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_ov001_0219c194 + (arg0 << 5));
    if (M2C_FIELD(&data_0205a6b8, s8 *, 0xDD) != 0) {
        return 0;
    }
    if (arg0 == 5) {
        return func_ov001_021315b0(0xE0, 0x60, 0x40, 0x30, 2);
    }
    if (func_ov001_0209a5d0(temp_r4, 2) == 0) {
        return 0;
    }
    func_ov001_0209a654(temp_r4, (u8) ((arg0 * 2) + 0x3F));
    return 1;
}
