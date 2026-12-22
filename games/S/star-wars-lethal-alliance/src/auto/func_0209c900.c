#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
s32 func_0209cb7c();                             /* extern */
extern void **data_020ec334;
extern s32 data_020eda60;

void func_0209c900(void) {
    s32 var_r4;

    if (data_020eda60 != 0) {
        return;
    }
    var_r4 = M2C_FIELD(*data_020ec334, s32(**)(void **, M2C_UNK), 8)(data_020ec334, 0xA8);
    if (var_r4 == 0) {
        func_0207ab28();
    }
    if (var_r4 != 0) {
        var_r4 = func_0209cb7c(var_r4);
    }
    data_020eda60 = var_r4;
}
