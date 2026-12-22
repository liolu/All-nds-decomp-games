/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020057d0();                            /* extern */
M2C_UNK func_0200582c();                            /* extern */

void func_020057a8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        func_0200582c();
        return;
    }
    func_020057d0();
}
