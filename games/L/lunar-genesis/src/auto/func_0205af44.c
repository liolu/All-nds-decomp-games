/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0205a6e8();                            /* extern */
M2C_UNK func_0205a9bc();                            /* extern */

void func_0205af44(s32 *arg0, s32 arg1) {
    if (*arg0 & 8) {
        func_0205a6e8(arg0, arg1);
        return;
    }
    func_0205a9bc(arg0, arg1);
}
