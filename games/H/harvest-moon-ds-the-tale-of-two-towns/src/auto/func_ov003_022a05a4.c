/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_02025cf8();     /* extern */
M2C_UNK func_ov003_02294e58();     /* extern */
extern M2C_UNK data_ov003_022b1530;

void func_ov003_022a05a4(void) {
    s32 temp_r1;
    s32 var_r8;

    var_r8 = 0;
    do {
        temp_r1 = M2C_FIELD(((var_r8 * 0xC) + (s32) &data_ov003_022b1530), s32 *, 4);
        if (temp_r1 != 0) {
            func_ov003_02294e58(4, temp_r1, 0);
        }
        var_r8 += 1;
    } while (var_r8 < 0x9A);
    func_02025cf8(0, &data_ov003_022b1530, 0x738);
}
