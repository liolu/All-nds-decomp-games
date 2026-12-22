/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020460fc();     /* extern */
s32 func_0204ebf4();  /* extern */
extern M2C_UNK data_020c81e0;
extern M2C_UNK data_020c81e8;
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141144;
extern M2C_UNK data_02142014;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;
extern M2C_UNK data_027c00c8;

void func_02049bc0(void) {
    s32 temp_r4;

    temp_r4 = data_027c0004;
    *((M2C_UNK *) ((s8 *) &data_02142014 + (temp_r4 * 0x50))) =
        func_0204ebf4(*((M2C_UNK *) ((s8 *) &data_020c81e8 + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))) +
                          *((M2C_UNK *) ((s8 *) &data_027c0078 + (temp_r4 * 0x8C))),
                      3, 0xA, 2);
    if (*((M2C_UNK *) ((s8 *) &data_027c00c8 + (temp_r4 * 0x8C))) == 0x1A) {
        return;
    }
    func_020460fc(&data_02141144, *((M2C_UNK *) ((s8 *) &data_020c81e0 + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))),
                  0xB00000);
}
