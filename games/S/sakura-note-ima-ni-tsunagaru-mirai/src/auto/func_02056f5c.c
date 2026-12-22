/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203c88c();              /* extern */
extern M2C_UNK data_021bca48;

void func_02056f5c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0203c88c(&data_021bca48, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 4));
        var_r5 += 1;
    } while (var_r5 < 0x14);
}
