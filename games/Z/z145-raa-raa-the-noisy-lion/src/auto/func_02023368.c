/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
s32 func_020233a0();                                /* extern */

void func_02023368(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02023244();
        func_02023234(9);
        return;
    }
    if (func_020233a0() != 0) {
        return;
    }
    func_02023234(9);
}
