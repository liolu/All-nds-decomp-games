/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_ov019_022219d0();              /* extern */
M2C_UNK func_ov019_02221b74();   /* extern */
M2C_UNK func_ov019_02221bb4();                   /* extern */
s32 func_ov019_02221bec();                       /* extern */

void func_ov019_02221b2c(s32 arg0) {
    s32 sp0[3];
    s32 var_r2;

    func_020a6cf8(sp0, arg0 + 0x1C);
    if (func_ov019_02221bec(arg0) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_ov019_02221b74(arg0 + 0x68, sp0, var_r2);
    func_ov019_02221bb4(arg0 + 0x68);
    func_02016c80(arg0 + 0x60);
    func_ov019_022219d0(arg0, 0);
}
