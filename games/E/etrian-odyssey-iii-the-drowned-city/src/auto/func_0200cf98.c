/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ed4();                            /* extern */
M2C_UNK func_02003ee0();                            /* extern */

void func_0200cf98(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_02003ed4();
        return;
    }
    func_02003ee0();
}
