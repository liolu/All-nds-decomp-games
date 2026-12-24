/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
s32 func_0200bd04();             /* extern */
extern M2C_UNK data_0215f740;

void func_0206c570(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s8 *, 0xD4)  = 0;
    var_r0                       = func_0200490c(8);
    if (var_r0 != 0) {
        var_r0 = func_0200bd04(var_r0, &data_0215f740, 0x1324);
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r0;
}
