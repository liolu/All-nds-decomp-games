#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
M2C_UNK func_ov002_021b8038();                      /* extern */
s32 func_ov002_021b89f4();                          /* extern */
M2C_UNK func_ov002_021c2f7c();                /* extern */

void func_ov002_021c2f48(void *arg0) {
    func_ov002_021b8038();
    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_021b89f4();
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x18), func_ov002_021a7ab8(arg0));
    func_ov002_021c2f7c(arg0);
}
