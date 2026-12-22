/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e3d8();           /* extern */
extern M2C_UNK data_02123004;
extern M2C_UNK data_02123008;
extern s32 data_027c0004;

void func_0201f7d8(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg1 * 2;
    func_0204e3d8(*((M2C_UNK *) ((s8 *) &data_02123004 + (data_027c0004 * 0x10))) + (arg0 * 2), 0, temp_r4);
    func_0204e3d8(*((M2C_UNK *) ((s8 *) &data_02123008 + (data_027c0004 * 0x10))) + (arg0 * 2), 0, temp_r4);
}
