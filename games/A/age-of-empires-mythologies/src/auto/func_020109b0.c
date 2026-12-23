/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6e8();                                /* extern */
s32 *func_02010a6c();                      /* extern */
extern M2C_UNK (*data_0215321c)(s32);
extern s32 data_021560d8;
extern M2C_UNK data_0215806c;

void func_020109b0(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    var_r4 = 1;
    if ((data_021560d8 != 0) && (func_0200e6e8() != 0)) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        data_0215321c(arg0);
        return;
    }
    temp_r0 = func_02010a6c(&data_0215806c);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
