/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc();            /* extern */
extern M2C_UNK data_ov001_0224e17c;
extern M2C_UNK data_ov001_0224e740;

s32 func_ov001_021383fc(u32 arg0, M2C_UNK arg1) {
    s32 temp_r3;

    if ((arg0 < 4U) && (*((M2C_UNK *) ((s8 *) &data_ov001_0224e17c + (arg0 * 4))) != 0)) {
        temp_r3 = (arg0 * 0xC0) + (s32) &data_ov001_0224e740;
        func_02025cdc(temp_r3 + 0x50, arg1, M2C_FIELD(temp_r3, u8 *, 0x4A));
        return 1;
    }
    return 0;
}
