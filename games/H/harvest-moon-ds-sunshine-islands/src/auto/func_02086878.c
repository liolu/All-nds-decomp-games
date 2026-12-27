#include "m2c.h"

M2C_UNK func_020869dc();                         /* extern */
s32 func_02086c50();                             /* extern */
M2C_UNK func_0208966c();                            /* extern */
M2C_UNK func_02090f28();                         /* extern */

void func_02086878(s32 arg0) {
    func_02090f28(arg0 + 0x24);
    func_020869dc(arg0);
    if (func_02086c50(arg0) == 0) {
        return;
    }
    func_0208966c();
}
