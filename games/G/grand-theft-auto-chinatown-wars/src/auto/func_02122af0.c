/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02121f6c();                       /* extern */
M2C_UNK func_021228e8();   /* extern */
s32 func_02122a78();                       /* extern */
M2C_UNK *func_02122ab0();                   /* extern */
extern M2C_UNK data_021708b8;

void func_02122af0(s32 arg0, s32 arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    var_r4 = func_02122ab0(arg1 + 1, 0x5C);
    if (var_r4 != NULL) {
        do {
            var_r5 = func_02122ab0(0, 0x5C);
            if (var_r5 == NULL) {
                var_r5 = &data_021708b8;
            }
            if ((func_02122a78(var_r4) != 0) && (func_02121f6c(var_r4) == 0)) {
                func_021228e8(arg0, var_r4, var_r5);
            }
            var_r4 = func_02122ab0(0, 0x5C);
        } while (var_r4 != NULL);
    }
}
