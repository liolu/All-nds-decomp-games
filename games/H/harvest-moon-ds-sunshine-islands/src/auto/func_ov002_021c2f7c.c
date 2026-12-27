#include "m2c.h"

s32 func_ov002_021b8038();                          /* extern */
M2C_UNK func_ov002_021c1b80();          /* extern */

void func_ov002_021c2f7c(void *arg0) {
    func_ov002_021c1b80(func_ov002_021b8038(), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x30));
}
