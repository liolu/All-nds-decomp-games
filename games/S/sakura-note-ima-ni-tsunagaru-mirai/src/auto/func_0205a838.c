#include "m2c.h"

s32 func_02057e04();                             /* extern */
s32 func_0206e0c4();                  /* extern */
s32 func_0206e4b4();                  /* extern */
extern M2C_UNK data_021c1a60;

s32 func_0205a838(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (arg1 == 0) {
        return 0;
    }
    temp_r0 = func_02057e04(arg1);
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            var_r4 = func_0206e0c4(&data_021c1a60, arg1);
            break;
        case 2:
            var_r4 = func_0206e4b4(&data_021c1a60, arg1);
            break;
    }
    return var_r4;
}
