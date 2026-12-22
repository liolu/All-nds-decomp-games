/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
s32 func_020d89d8();                                /* extern */
M2C_UNK func_020d8a30();                    /* extern */
extern s32 data_02136be8;

void func_020d8a8c(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_020d89d8();
    var_r5  = 0;
    do {
        func_020d8a30(temp_r4, var_r5);
        var_r5 += 1;
    } while (var_r5 < 5);
    func_0202b6e4(data_02136be8);
    data_02136be8 = 0;
}
