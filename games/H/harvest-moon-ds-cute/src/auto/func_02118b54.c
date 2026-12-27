#include "m2c.h"

M2C_UNK func_02118b88(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_02118bcc();                                /* extern */

void func_02118b54(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if ((arg1 != 0x35) && (arg1 != 0x36) && (arg1 != 0x37)) {
        func_02118b88(arg0, arg2, func_02118bcc());
    }
}
