/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b823c();                                /* extern */
M2C_UNK func_020b8250();                         /* extern */
M2C_UNK func_020b9330();                     /* extern */

void func_020b8d90(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020b823c();
    func_020b9330(arg1);
    func_020b8250(temp_r4);
}
