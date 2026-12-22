/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005470();                            /* extern */
M2C_UNK func_0200547c();                            /* extern */

void func_0200ea90(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_02005470();
        return;
    }
    func_0200547c();
}
