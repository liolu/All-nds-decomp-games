/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012434();                                /* extern */
s32 *func_02015840();                      /* extern */
extern M2C_UNK (*data_020dc06c)(s32);
extern s32 data_020e6cc8;
extern M2C_UNK data_020ec6d0;

void func_02015780(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
        if ((data_020e6cc8 != 0) && (func_02012434() != 0)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            data_020dc06c(arg0);
            return;
        }
        temp_r0 = func_02015840(&data_020ec6d0);
        if (temp_r0 != NULL) {
            *temp_r0 = arg0;
        }
    }
}
