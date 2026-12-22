/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();    /* extern */
extern M2C_UNK data_02137d40;
extern M2C_UNK data_021383c0;

void func_020fb768(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (arg0 >> 2) & 0xF;
    func_02003214((M2C_UNK *) ((s8 *) &data_02137d40 + (temp_r4 * 2)), 0x238, 2);
    func_02003214((M2C_UNK *) ((s8 *) &data_021383c0 + (temp_r4 * 2)), 0x228, 2);
}
