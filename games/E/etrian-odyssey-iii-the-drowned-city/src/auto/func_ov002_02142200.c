/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020316bc();                /* extern */
extern M2C_UNK data_ov002_02147b28;
extern M2C_UNK data_ov002_02147b30;

void func_ov002_02142200(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_ov002_02147b28, s32 *, 8) == -1) {
        return;
    }
    do {
        func_020316bc(0xA, *((M2C_UNK *) ((s8 *) &data_ov002_02147b30 + (var_r4 * 4))));
        var_r4 += 1;
    } while (*((M2C_UNK *) ((s8 *) &data_ov002_02147b30 + (var_r4 * 4))) != -1);
}
