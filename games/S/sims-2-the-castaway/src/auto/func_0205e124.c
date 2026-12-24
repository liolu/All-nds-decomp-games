#include "m2c.h"

s32 func_0205ce84(s32);                             /* extern */
M2C_UNK func_0205dfd8(void *, s32, M2C_UNK);        /* extern */

void func_0205e124(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_0205dfd8(arg0, func_0205ce84(M2C_FIELD(arg0, s32 *, 0x28)), arg2);
}
