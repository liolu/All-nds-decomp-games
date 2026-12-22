/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027958();                  /* extern */
M2C_UNK func_0202f4d0();                /* extern */
extern M2C_UNK data_02104948;

void func_0202ef70(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_02027958(&data_02104948, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_02027958(&data_02104948, var_r6);
        func_0202f4d0(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
