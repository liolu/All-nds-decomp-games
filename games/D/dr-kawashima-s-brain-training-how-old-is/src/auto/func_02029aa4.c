/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020296a8();     /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */

void func_02029aa4(void *arg0) {
    M2C_UNK var_r3;

    if (M2C_FIELD(arg0, s16 *, 4) != 4) {
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            func_020296a8(arg0, arg0 + 0x200, 3);
        } else {
            func_020296a8(arg0, arg0 + 0x200, 4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0 + 0x200, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x458) = 0x2D000;
    M2C_FIELD(arg0, s32 *, 0x45C) = 0x60000;
    func_02068ae4(arg0 + 0x200);
}
