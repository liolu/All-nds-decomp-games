/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020066ec();                         /* extern */
M2C_UNK func_02007f4c();  /* extern */
M2C_UNK func_02011324();                         /* extern */
extern u8 data_020e70d4;
extern M2C_UNK data_020e70d8;

void func_0200d7d4(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        if (data_020e70d4 != 0) {
            temp_r5 = (M2C_UNK *) ((s8 *) &data_020e70d8 + (var_r4 * 0x908));
            func_02007f4c(0, temp_r5, (var_r4 << 0xA) + 0x07000000, 0x400, 0x20);
            M2C_FIELD(temp_r5, s8 *, 0x905) = 0;
            func_020066ec(var_r4);
            func_02011324(var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    data_020e70d4 = 0;
}
