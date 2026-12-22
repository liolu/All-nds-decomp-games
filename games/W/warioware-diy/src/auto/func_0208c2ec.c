#include "m2c.h"

s32 func_0208783c();                  /* extern */
M2C_UNK func_0208c7b8();                /* extern */
extern M2C_UNK data_021d2958;

void func_0208c2ec(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_0208783c(&data_021d2958, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_0208783c(&data_021d2958, var_r6);
        func_0208c7b8(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
