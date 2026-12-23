/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6e8();                                /* extern */
s32 *func_02010a6c();                      /* extern */
extern M2C_UNK (*data_02153214)(s32);
extern s32 data_021560d8;
extern M2C_UNK data_02158150;

void func_02015d7c(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    var_r4 = 1;
    if ((data_021560d8 != 0) && (func_0200e6e8() != 0)) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        data_02153214(arg0);
        return;
    }
    temp_r0 = func_02010a6c(&data_02158150);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
