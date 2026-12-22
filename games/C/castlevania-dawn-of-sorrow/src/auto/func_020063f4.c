/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02005d88();                            /* extern */
M2C_UNK func_02005e50();                            /* extern */

void func_020063f4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        func_02005e50();
        return;
    }
    func_02005d88();
}
