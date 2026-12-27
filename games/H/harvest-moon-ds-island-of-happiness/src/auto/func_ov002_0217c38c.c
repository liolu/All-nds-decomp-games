#include "m2c.h"

M2C_UNK func_02069354();                /* extern */
M2C_UNK func_ov002_0217b894();                   /* extern */
M2C_UNK func_ov002_0217dc78();                      /* extern */
s32 func_ov002_0218bbc8();                          /* extern */

void func_ov002_0217c38c(void *arg0) {
    func_02069354(func_ov002_0218bbc8(), 1);
    func_ov002_0217b894(M2C_FIELD(arg0, s32 *, 0x2C));
    func_ov002_0217dc78();
}
