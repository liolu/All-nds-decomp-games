/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020069fc();                            /* extern */
M2C_UNK func_02006a5c();                            /* extern */

void func_020069cc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        func_02006a5c();
        return;
    }
    func_020069fc();
}
