/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083fc0();       /* extern */
M2C_UNK func_02084230();                     /* extern */
s32 func_02084314();                                /* extern */
M2C_UNK func_02084604();            /* extern */

void func_02084364(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_02084314() != 0) || (func_02083fc0(arg0, arg1, 1) != 0)) {
        func_02084604(arg0, arg1);
        return;
    }
    func_02084230(arg0);
}
