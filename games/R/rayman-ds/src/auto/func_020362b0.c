/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201e344();            /* extern */
M2C_UNK func_02079c64();                            /* extern */
M2C_UNK func_02079cb4();                            /* extern */

void *func_020362b0(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, -8) == 0x102) {
        func_02079cb4();
        func_02079c64();
        return arg1;
    }
    func_0201e344(0x27, 0);
    return arg1;
}
