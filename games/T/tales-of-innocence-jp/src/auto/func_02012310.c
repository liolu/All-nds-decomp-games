/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02012384();                 /* extern */
M2C_UNK func_02014b28();                            /* extern */
M2C_UNK func_0205730c();                         /* extern */
M2C_UNK func_02057390();                         /* extern */
M2C_UNK func_0206c4e0();                            /* extern */
s32 func_0206c518();                             /* extern */

void func_02012310(void *arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0xF0;
loop_1:
    func_0205730c(temp_r4);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0206c518(arg0 + 8);
    func_02057390(temp_r4);
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
        func_0206c4e0();
        func_02012384(arg0, M2C_FIELD(arg0, s32 *, 0xA4));
        func_0205730c(temp_r4);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        func_02057390(temp_r4);
        goto loop_1;
    }
    func_02011b48();
    func_02011b64();
    func_02014b28();
    goto loop_1;
}
