/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200725c();                         /* extern */
M2C_UNK func_0200945c();  /* extern */
M2C_UNK func_02013280();                         /* extern */
extern u8 data_021585e0;
extern M2C_UNK data_021585e4;

void func_0200f9e0(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        if (data_021585e0 != 0) {
            temp_r5 = (M2C_UNK *) ((s8 *) &data_021585e4 + (var_r4 * 0x908));
            func_0200945c(0, temp_r5, (var_r4 << 0xA) + 0x07000000, 0x400, 0x20);
            M2C_FIELD(temp_r5, s8 *, 0x905) = 0;
            func_0200725c(var_r4);
            func_02013280(var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    data_021585e0 = 0;
}
