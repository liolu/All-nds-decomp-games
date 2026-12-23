/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020148fc();                         /* extern */
s32 func_0204680c();                                /* extern */

void func_020468e0(s32 arg0, s32 arg1) {
    if (func_0204680c() != 0) {
        func_020148fc(arg0 + (0x708 * arg1) + 0x60);
    }
}
