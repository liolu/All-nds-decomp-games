/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020708e8();                  /* extern */
M2C_UNK func_020714a4();                /* extern */
extern M2C_UNK data_02133dac;

void func_020719e0(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_020708e8(&data_02133dac, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_020708e8(&data_02133dac, var_r6);
        func_020714a4(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
