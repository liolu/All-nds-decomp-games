#include "m2c.h"

M2C_UNK func_0207f848();          /* extern */
M2C_UNK func_02096190();                    /* extern */
extern M2C_UNK data_020fdcd8;

void func_02096134(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r5 = 0;
    var_r7 = arg0 + 0x10;
    do {
        var_r6 = 0;
        var_r8 = var_r7;
    loop_2:
        func_02096190(arg0, var_r8);
        var_r6 += 1;
        var_r8 += 0x50;
        if (var_r6 < 2) {
            goto loop_2;
        }
        var_r5 += 1;
        var_r7 += 0xA0;
    } while (var_r5 < 2);
    func_0207f848(&data_020fdcd8, 5);
}
