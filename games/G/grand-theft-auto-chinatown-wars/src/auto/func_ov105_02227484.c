/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov105_0222617c();                      /* extern */
M2C_UNK func_ov105_02227474();                      /* extern */
M2C_UNK func_ov105_022274d8();              /* extern */
M2C_UNK func_ov105_022274e0();              /* extern */

void func_ov105_02227484(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_02016cd0(arg0 + 0x143C) != 0) {
        func_02016c80(arg0 + 0x143C);
    }
    var_r4 = 0;
    do {
        func_ov105_022274d8(arg0 + 0x1144, var_r4);
        func_ov105_0222617c();
        var_r4 += 1;
    } while (var_r4 < 0xD);
    var_r4_2 = 0;
    do {
        func_ov105_022274e0(arg0 + 0x265C, var_r4_2);
        func_ov105_02227474();
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
}
