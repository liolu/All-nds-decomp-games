/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
s32 func_02030260();                             /* extern */
s32 func_020306e0();                         /* extern */
M2C_UNK func_02030708();            /* extern */

void func_020312b8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_02006660();
    temp_r4 = func_02030260(arg1);
    if (arg0 == func_020306e0(arg2)) {
        func_02030708(arg2, 0);
    }
    func_02030260(temp_r4);
    func_02006674(temp_r5);
}
