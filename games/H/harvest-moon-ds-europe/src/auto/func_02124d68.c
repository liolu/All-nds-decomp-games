#include "m2c.h"

M2C_UNK func_02124d9c(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_02124de0();                                /* extern */

void func_02124d68(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if ((arg1 != 0x34) && (arg1 != 0x35) && (arg1 != 0x36)) {
        func_02124d9c(arg0, arg2, func_02124de0());
    }
}
