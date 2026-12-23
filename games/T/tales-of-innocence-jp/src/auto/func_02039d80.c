/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033888();                         /* extern */
M2C_UNK func_0206c410();                         /* extern */

void func_02039d80(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 5;
    var_r5 = arg0 + 0x14;
    do {
        func_02033888(M2C_FIELD(var_r5, s32 *, 0xDC));
        func_0206c410(M2C_FIELD(var_r5, s32 *, 0xDC));
        temp_r0 = var_r5 + 0xDC;
        var_r5 -= 4;
        *temp_r0 = 0;
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
