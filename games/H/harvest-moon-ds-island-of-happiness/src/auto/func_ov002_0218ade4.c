#include "m2c.h"

M2C_UNK func_ov002_02189ab0();                   /* extern */
M2C_UNK func_ov002_0218bb70();                      /* extern */

s32 func_ov002_0218ade4(void *arg0) {
    func_ov002_0218bb70();
    func_ov002_02189ab0(M2C_FIELD(arg0, s32 *, 0x20));
    return 1;
}
