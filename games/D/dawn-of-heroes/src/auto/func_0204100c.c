/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cfa4();                 /* extern */
M2C_UNK func_02025adc();                 /* extern */
M2C_UNK func_02025af0();                 /* extern */
M2C_UNK func_02040e90();                 /* extern */
u16 func_0204124c();                          /* extern */
s32 func_0205b570();                             /* extern */
extern void *data_020a789c;
extern s32 data_020a78a4;

void func_0204100c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r6;

    var_r4                                 = arg1;
    M2C_FIELD(data_020a789c, s32 *, 0x180) = var_r4;
    var_r6                                 = arg2;
    if ((func_0205b570(data_020a78a4) != 0) && (M2C_FIELD(arg0, s32 *, 0xE0) != 0)) {
        var_r6 = 1;
        var_r4 = (s32) func_0204124c(arg0);
    }
    func_02025adc(arg0, 0x203);
    func_02025af0(arg0, (u16) var_r4);
    func_02040e90(arg0, var_r6);
    func_0201cfa4(arg0, 0);
}
