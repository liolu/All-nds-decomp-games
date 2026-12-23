/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f804();    /* extern */
extern M2C_UNK data_021585e4;

void func_0200f7cc(void) {
    s32 var_r5;
    void *temp_r1;

    var_r5 = 0;
    do {
        temp_r1 = (M2C_UNK *) ((s8 *) &data_021585e4 + (var_r5 * 0x908));
        if (M2C_FIELD(temp_r1, u8 *, 0x904) != 0) {
            func_0200f804(temp_r1 + 0x700, temp_r1 + 6, 0x20, 8);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
