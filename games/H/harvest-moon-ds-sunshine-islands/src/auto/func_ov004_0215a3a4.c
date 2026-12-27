#include "m2c.h"

M2C_UNK func_ov004_0215a448();                      /* extern */

s32 func_ov004_0215a3a4(void *arg0) {
    func_ov004_0215a448();
    return *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8);
}
