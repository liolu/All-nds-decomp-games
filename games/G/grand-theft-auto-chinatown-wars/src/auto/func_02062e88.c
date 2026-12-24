/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_02004948();                         /* extern */
s32 func_0200bd04();             /* extern */
M2C_UNK func_0200bda4();                         /* extern */
extern M2C_UNK data_0215f4f4;

void func_02062e88(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r0;

    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x910) == 0)) {
        var_r0 = func_0200490c(8);
        if (var_r0 != 0) {
            var_r0 = func_0200bd04(var_r0, &data_0215f4f4, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x910) = var_r0;
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x910);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x910) = 0;
    }
}
