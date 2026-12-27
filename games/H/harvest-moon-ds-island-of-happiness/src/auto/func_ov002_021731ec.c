#include "m2c.h"

M2C_UNK func_02069354();                /* extern */
M2C_UNK func_ov002_02174b10();                   /* extern */
s32 func_ov002_0218bbc8();                          /* extern */

void func_ov002_021731ec(void *arg0) {
    func_02069354(func_ov002_0218bbc8(), 1);
    func_ov002_02174b10(M2C_FIELD(arg0, s32 *, 0x24));
}
