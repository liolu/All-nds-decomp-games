/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020b7774();                        /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_02228848;

s32 func_ov100_02226bec(void) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 var_r4;

    func_02001c44(sp10);
    var_r4 = func_020b7774(0, 6);
    func_020a3818(sp4, (M2C_UNK *) ((s8 *) &data_ov100_02228848 + (0xC * var_r4)));
    func_02001c54(sp10, sp4);
    func_02002008(sp0, 5);
    if (func_020be358(&data_021ebfe9, sp10, sp0, 0) != 0) {
        var_r4 += 1;
        if (var_r4 >= 6) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
