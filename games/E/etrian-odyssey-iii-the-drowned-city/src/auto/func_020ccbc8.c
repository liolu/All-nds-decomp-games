/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();           /* extern */
s32 func_0201c680();                             /* extern */
M2C_UNK func_0201c6c4();                     /* extern */
s32 func_020cca8c();                             /* extern */
M2C_UNK func_020ccc34();                         /* extern */

void func_020ccbc8(s32 arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r7;

    var_r7 = arg0;
    if (var_r7 < 0x27) {
    loop_2:
        temp_r6 = func_0201c680(var_r7);
        temp_r5 = func_0201c680(var_r7 + 1);
        if (func_020cca8c(var_r7) != 0) {
            func_0200616c(temp_r5, temp_r6, 0x10C);
            var_r7 += 1;
            if (var_r7 < 0x27) {
                goto loop_2;
            }
        }
    }
    func_020ccc34(var_r7);
    func_0201c6c4(1);
}
