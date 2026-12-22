/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
s32 func_0206c744();                                /* extern */
M2C_UNK func_0206c7a0();                         /* extern */

void func_0206c770(s32 arg0) {
    if (func_0206c744() == 0) {
        return;
    }
    if (arg0 == M2C_FIELD(func_0206c600(), s16 *, 0x64)) {
        return;
    }
    func_0206c7a0(arg0);
}
