/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02017734();                      /* extern */
s32 func_020c8c68();                                /* extern */
extern M2C_UNK (*data_02129244)(s32);
extern s32 data_02158174;
extern M2C_UNK data_0215e08c;

void func_0201ae28(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
        if ((data_02158174 != 0) && (func_020c8c68() != 0)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            data_02129244(arg0);
            return;
        }
        temp_r0 = func_02017734(&data_0215e08c);
        if (temp_r0 != NULL) {
            *temp_r0 = arg0;
        }
    }
}
