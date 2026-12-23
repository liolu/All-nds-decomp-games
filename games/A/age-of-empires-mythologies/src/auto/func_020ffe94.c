/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ff310();                       /* extern */
M2C_UNK func_020ffc8c();   /* extern */
s32 func_020ffe1c();                       /* extern */
M2C_UNK *func_020ffe54();                   /* extern */
extern M2C_UNK data_02152e08;

void func_020ffe94(s32 arg0, s32 arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    var_r4 = func_020ffe54(arg1 + 1, 0x5C);
    if (var_r4 != NULL) {
        do {
            var_r5 = func_020ffe54(0, 0x5C);
            if (var_r5 == NULL) {
                var_r5 = &data_02152e08;
            }
            if ((func_020ffe1c(var_r4) != 0) && (func_020ff310(var_r4) == 0)) {
                func_020ffc8c(arg0, var_r4, var_r5);
            }
            var_r4 = func_020ffe54(0, 0x5C);
        } while (var_r4 != NULL);
    }
}
