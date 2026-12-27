/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ff98();                                /* extern */
M2C_UNK func_0200ffc8();                     /* extern */
s32 func_0200fff8();                                /* extern */
M2C_UNK func_0201250c();                     /* extern */
M2C_UNK func_02025e3c();       /* extern */
s32 func_ov001_02131e90();                   /* extern */

void func_020114b4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    func_02025e3c(arg1, func_0200ff98(), arg2);
    temp_r4 = func_ov001_02131e90(arg0);
    func_0201250c(arg0);
    if ((temp_r4 != -1) && (temp_r4 != 0)) {
        if ((func_0200fff8() == 0x12) && (temp_r4 == 3)) {
            func_0200ffc8(0x16);
        }
    }
}
