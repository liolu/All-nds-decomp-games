/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021a9c(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02021eb4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02022a9c();                            /* extern */
M2C_UNK func_02022d8c(M2C_UNK, M2C_UNK);            /* extern */

void func_020c2ae4(M2C_UNK arg0) {
    if (func_02021eb4(arg0, 0) != 0) {
        func_02021a9c(arg0, 0x3F000000);
        func_02022a9c();
        return;
    }
    func_02022d8c(arg0, 0x3F000000);
    func_02022a9c();
}
