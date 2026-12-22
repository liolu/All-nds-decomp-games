/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
s32 func_020d6c5c();                                /* extern */
s32 func_020d6d48();                                /* extern */

void func_020d6cb4(void) {
    if (func_020d6c5c() == 0) {
        return;
    }
    func_020060d8(func_020d6d48(), 0, 0xD4C);
}
