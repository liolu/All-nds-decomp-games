/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202b664();                         /* extern */
s32 *func_020d89d8();                               /* extern */
M2C_UNK func_020d8a00();                  /* extern */
extern s32 data_02136be8;

void func_020d8a44(s32 arg0) {
    s32 *temp_r0;
    s32 var_r5;

    data_02136be8 = func_0202b664(0x148);
    temp_r0       = func_020d89d8();
    *temp_r0      = arg0;
    var_r5        = 0;
    do {
        func_020d8a00(temp_r0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 5);
}
