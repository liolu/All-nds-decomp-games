#include "m2c.h"

s32 func_ov002_021825b4();                          /* extern */
M2C_UNK func_ov002_0218359c();                      /* extern */
M2C_UNK func_ov002_021842d4();                /* extern */

void func_ov002_0218023c(void *arg0) {
    func_ov002_0218359c();
    func_ov002_021842d4(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = func_ov002_021825b4();
}
