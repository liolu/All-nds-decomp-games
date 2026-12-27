/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028210();                            /* extern */
M2C_UNK func_0202821c();                            /* extern */

void func_02017714(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_02028210();
        return;
    }
    func_0202821c();
}
