#include "m2c.h"

M2C_UNK func_ov004_0215a448();                      /* extern */

void func_ov004_0215a428(void *arg0) {
    func_ov004_0215a448();
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8);
}
