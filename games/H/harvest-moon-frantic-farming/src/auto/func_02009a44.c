#include "m2c.h"

M2C_UNK func_02013c04(); /* extern */
extern M2C_UNK data_020e06e4;

void func_02009a44(void *arg0) {
    s32 temp_r4;
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x3D8);
    if ((s32) temp_r2 < 0) {
        return;
    }
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e06e4 + (temp_r2 * 8)));
    func_02013c04(temp_r4, 2, 0, 1);
    func_02013c04(temp_r4, 3, 0, 1);
    func_02013c04(temp_r4, 4, 0, 1);
}
