#include "m2c.h"

M2C_UNK func_02000fec();                            /* extern */
M2C_UNK func_02001000();                     /* extern */

void func_020010a4(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02000fec();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02001000(arg0);
}
