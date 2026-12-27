#include "m2c.h"

M2C_UNK func_ov002_02174940();                   /* extern */
M2C_UNK func_ov002_0218bb70();                      /* extern */

s32 func_ov002_0217314c(void *arg0) {
    func_ov002_0218bb70();
    func_ov002_02174940(M2C_FIELD(arg0, s32 *, 0x24));
    return 1;
}
