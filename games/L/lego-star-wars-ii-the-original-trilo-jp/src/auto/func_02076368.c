/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_02064f78(); /* extern */
M2C_UNK func_02065464(); /* extern */
s32 func_02065ad8();                         /* extern */

void func_02076368(void *arg0, s32 arg1) {
    M2C_UNK var_r4;

    var_r4 = 3;
    if (arg1 != 0) {
        var_r4 = 6;
    }
    func_02065464(arg0 + 0x54, 0xC, 0x15, 0xA, 0x30);
    func_02065464(arg0 + 0x54, 0xC, 0x16, 0xA, 0x30);
    func_02064a00(arg0 + 0x54, var_r4, -2);
    func_02064f78(arg0 + 0x54, M2C_FIELD(arg0, u16 *, 0x84), 0x80, 0xA8, func_02065ad8(0x6A), 1);
}
