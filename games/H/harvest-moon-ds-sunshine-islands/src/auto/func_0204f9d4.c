#include "m2c.h"

M2C_UNK func_02002e6c();                         /* extern */

void func_0204f9d4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_02002e6c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x50));
}
