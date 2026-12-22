/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201b100();                                /* extern */
M2C_UNK func_02023cc0();            /* extern */
M2C_UNK func_02023d3c();                     /* extern */
M2C_UNK func_0204f00c();                            /* extern */
M2C_UNK func_0204fba4();                            /* extern */
s32 func_020bc310();                                /* extern */

void func_0204fe14(M2C_UNK arg0) {
    if (func_0201b100() != 0) {
        return;
    }
    if (func_020bc310() == 0) {
        func_0204f00c();
        func_02023d3c(arg0);
        return;
    }
    func_02023cc0(arg0, 0);
    func_0204fba4();
}
