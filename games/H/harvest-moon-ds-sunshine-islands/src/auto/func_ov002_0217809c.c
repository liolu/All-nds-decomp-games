#include "m2c.h"

M2C_UNK func_0202b088();                /* extern */
M2C_UNK func_ov002_02171a30();                /* extern */

void func_ov002_0217809c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 0;
    func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38), 0x1000);
    func_ov002_02171a30(M2C_FIELD(arg0, void **, 4));
}
