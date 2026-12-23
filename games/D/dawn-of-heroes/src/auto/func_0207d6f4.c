/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207cb90();                       /* extern */
M2C_UNK func_0207d50c();   /* extern */
s32 func_0207d67c();                       /* extern */
M2C_UNK *func_0207d6b4();                   /* extern */
extern M2C_UNK data_020a7094;

void func_0207d6f4(s32 arg0, s32 arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    var_r4 = func_0207d6b4(arg1 + 1, 0x5C);
    if (var_r4 != NULL) {
        do {
            var_r5 = func_0207d6b4(0, 0x5C);
            if (var_r5 == NULL) {
                var_r5 = &data_020a7094;
            }
            if ((func_0207d67c(var_r4) != 0) && (func_0207cb90(var_r4) == 0)) {
                func_0207d50c(arg0, var_r4, var_r5);
            }
            var_r4 = func_0207d6b4(0, 0x5C);
        } while (var_r4 != NULL);
    }
}
