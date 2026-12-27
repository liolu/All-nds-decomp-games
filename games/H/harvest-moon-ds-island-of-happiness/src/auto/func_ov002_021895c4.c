#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_02057084();            /* extern */
s32 func_02097f9c();                          /* extern */
M2C_UNK func_ov002_0216c114();                   /* extern */

void func_ov002_021895c4(void *arg0) {
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 0);
    if ((M2C_FIELD(arg0, u8 *, 0xE) != 0) && (func_02097f9c(arg0) != 0)) {
        func_02057084(0x65, 2);
        func_ov002_0216c114(M2C_FIELD(arg0, s32 *, 0x10));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = 0U;
}
