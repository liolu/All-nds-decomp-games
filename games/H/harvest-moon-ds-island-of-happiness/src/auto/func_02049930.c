#include "m2c.h"

s32 func_020499f4();                         /* extern */
M2C_UNK func_02049b8c();                     /* extern */

s32 func_02049930(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_02049b8c();
    func_02049b8c(arg1);
    temp_r4 = func_020499f4(arg0);
    return func_020499f4(arg1) - temp_r4;
}
