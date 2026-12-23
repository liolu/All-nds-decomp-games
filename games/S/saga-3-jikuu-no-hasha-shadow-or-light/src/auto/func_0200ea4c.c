/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200e990();                                /* extern */
s32 func_02012504();                   /* extern */
M2C_UNK func_020133c4();         /* extern */
M2C_UNK func_0201372c();                    /* extern */
M2C_UNK func_02014eb8();               /* extern */
extern M2C_UNK data_02133b14;

s32 func_0200ea4c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;

    temp_r0 = func_0200e990();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02014eb8(arg0, temp_r0, arg1);
    func_0201372c(temp_r0, arg1);
    temp_r5 = func_02012504(0xA, temp_r0, 0);
    func_020133c4(&data_02133b14, temp_r0, 1);
    var_r0 = 8;
    if (temp_r5 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
