#include "m2c.h"

s32 func_02057e04();                             /* extern */
M2C_UNK func_0206dd24();          /* extern */
s32 func_0206e088();              /* extern */
s32 func_0206e474();              /* extern */
extern M2C_UNK data_021c1a60;

s32 func_0205a444(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (arg2 != 0) {
        func_0206dd24(&data_021c1a60, 0);
    }
loop_3:
    temp_r0 = func_02057e04(arg0);
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            var_r5 = func_0206e088(&data_021c1a60, arg1);
            break;
        case 2:
            var_r5 = func_0206e474(&data_021c1a60, arg1);
            break;
    }
    if ((var_r5 != 0) && (var_r5 != arg0)) {

    } else if (var_r5 != 0) {
        goto loop_3;
    }
    return var_r5;
}
