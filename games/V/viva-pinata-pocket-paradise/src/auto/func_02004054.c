/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003b20();                          /* extern */
M2C_UNK func_02003b64();                      /* extern */
M2C_UNK func_02003b6c();                      /* extern */
extern M2C_UNK data_020b986c;

void func_02004054(s32 arg0) {
    void *var_r5;

    var_r5 = M2C_FIELD(&data_020b986c, void **, 0x14);
    if (var_r5 != NULL) {
        do {
            if (func_02003b20(var_r5) <= arg0) {
                func_02003b6c(var_r5);
            } else {
                func_02003b64(var_r5);
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0x10);
        } while (var_r5 != NULL);
    }
}
