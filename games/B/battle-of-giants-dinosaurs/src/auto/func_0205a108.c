/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f89c();                             /* extern */
s32 func_0203f8a8();                             /* extern */
s32 func_0203fb58();              /* extern */
M2C_UNK func_0205a188();                         /* extern */
M2C_UNK func_0209f1e4();          /* extern */

s32 func_0205a108(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    temp_r5   = func_0203f8a8(4);
    temp_r5_2 = func_0203fb58(4, temp_r5, func_0203f89c(4), 1);
    func_0209f1e4(arg0, temp_r5_2, func_0203f89c(4), 8);
    temp_r5_3 = func_0203f8a8(3);
    temp_r5_4 = func_0203fb58(3, temp_r5_3, func_0203f89c(3), 1);
    func_0209f1e4(arg0 + 0x5C, temp_r5_4, func_0203f89c(3), 8);
    func_0205a188(arg0);
    return arg0;
}
