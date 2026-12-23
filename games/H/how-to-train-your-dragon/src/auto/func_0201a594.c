/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020179c0();                                /* extern */
s32 *func_0201a6cc();                      /* extern */
extern M2C_UNK (*data_020ea958)(s32);
extern s32 data_020fddfc;
extern M2C_UNK data_02103c68;

void func_0201a594(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
        if ((data_020fddfc != 0) && (func_020179c0() != 0)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            data_020ea958(arg0);
            return;
        }
        temp_r0 = func_0201a6cc(&data_02103c68);
        if (temp_r0 != NULL) {
            *temp_r0 = arg0;
        }
    }
}
