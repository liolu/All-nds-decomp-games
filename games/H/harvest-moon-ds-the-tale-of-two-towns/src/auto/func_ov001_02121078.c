/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_0219d570;
extern M2C_UNK data_ov001_0219d614;

void func_ov001_02121078(s32 arg0) {
    u16 temp_r5;

    temp_r5 = arg0 - 0x3E;
    if (*((M2C_UNK *) ((s8 *) &data_ov001_0219d614 + (temp_r5 * 4))) != 0) {
        func_0200a438();
        *((M2C_UNK *) ((s8 *) &data_ov001_0219d614 + (temp_r5 * 4))) = 0;
    }
    if (*((M2C_UNK *) ((s8 *) &data_ov001_0219d570 + (temp_r5 * 4))) == 0) {
        return;
    }
    func_0200a438();
    *((M2C_UNK *) ((s8 *) &data_ov001_0219d570 + (temp_r5 * 4))) = 0;
}
