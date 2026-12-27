#include "m2c.h"

M2C_UNK func_0203e498();                    /* extern */
s32 func_ov002_021908fc();                          /* extern */

void func_ov002_0219046c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x6C) = arg1;
    func_0203e498(M2C_FIELD(arg0, s32 *, 0x38), func_ov002_021908fc());
}
