/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020120e0();                        /* extern */
void **func_02012104();                          /* extern */
s32 func_020122e4();                     /* extern */
M2C_UNK func_0205730c();                         /* extern */
M2C_UNK func_02057390();                      /* extern */
M2C_UNK func_0205a3a8();                      /* extern */
M2C_UNK func_0205a468();                      /* extern */
M2C_UNK func_0206c4e0();                            /* extern */

void func_02012234(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    void **temp_r0_2;

    func_0205730c(arg0 + 0xF0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    var_r4  = 0;
    if ((temp_r0 != 0) && (func_020120e0(temp_r0, arg1) != 0)) {
        func_0205a468(arg0 + 0xA8);
        func_0205a3a8(arg0 + 0xA8);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        var_r4                       = 1;
    } else if (func_020122e4(arg0, arg1) != 0) {
        func_0206c4e0();
        var_r4 = 1;
    }
    if ((var_r4 != 0) && (func_02012104(arg1) != NULL)) {
        temp_r0_2 = func_02012104(arg1);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0xC)(temp_r0_2, arg1);
    }
    func_02057390(arg0 + 0xF0);
}
