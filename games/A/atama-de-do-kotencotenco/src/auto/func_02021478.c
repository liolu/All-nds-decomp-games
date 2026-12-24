#include "m2c.h"

M2C_UNK func_020212c4(void *);                      /* extern */

void func_02021478(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    func_020212c4(arg0 + 0x30);
}
