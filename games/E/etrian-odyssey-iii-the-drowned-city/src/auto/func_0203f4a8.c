/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c29c();                            /* extern */
M2C_UNK func_0201c5dc();                            /* extern */
s32 func_0201c66c();                                /* extern */
M2C_UNK func_0202e5f0(); /* extern */
s32 func_0203df68();                                /* extern */
M2C_UNK func_02062dbc();                     /* extern */

void func_0203f4a8(void) {
    if (func_0203df68() != 0) {
        return;
    }
    func_02062dbc(2);
    func_0201c29c();
    func_0201c5dc();
    func_0202e5f0(func_0201c66c() + 8, 1, 0, 0x989680, 0);
}
