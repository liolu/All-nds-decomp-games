/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a749c();                            /* extern */
M2C_UNK func_020a74e8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020a755c();                            /* extern */
M2C_UNK func_020a76bc();                            /* extern */
M2C_UNK func_020a7720(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020a77a0();                            /* extern */

void func_02086b04(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (!(arg1 & 1)) {
        func_020a77a0();
        func_020a7720(arg0, 0, arg2);
        func_020a76bc();
        return;
    }
    func_020a755c();
    func_020a74e8(arg0, 0, arg2);
    func_020a749c();
}
