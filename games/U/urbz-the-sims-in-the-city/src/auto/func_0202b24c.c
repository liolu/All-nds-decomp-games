/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
s32 func_020a6d28();                         /* extern */

void func_0202b24c(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;

    if (arg0 == arg1) {
        var_r1 = 2;
    } else {
        var_r1 = 0;
    }
    func_02034754(2, var_r1, 0);
    func_02033b10(arg0 + 1);
    func_020340f8((arg0 * 8) + 0x71, (arg0 * 0x50) + 0x30, 0x31, func_020a6d28(0xCA), 1);
}
