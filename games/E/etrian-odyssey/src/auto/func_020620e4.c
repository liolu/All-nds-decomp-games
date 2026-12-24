#include "m2c.h"

M2C_UNK func_020483d8();                            /* extern */
M2C_UNK func_0204d928();                            /* extern */
M2C_UNK func_020527d4(M2C_UNK);                     /* extern */
M2C_UNK func_0205adbc();                            /* extern */
M2C_UNK func_02061674();                            /* extern */

void func_020620e4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_02061674();
    if (arg1 != 0) {
        func_020483d8();
        func_0204d928();
    }
    if ((arg0 != 0) && (arg0 != 1)) {
        func_020527d4(arg2);
    }
    func_0205adbc();
}
