#include "m2c.h"

M2C_UNK func_ov003_021703a8();                      /* extern */

void func_ov003_02170388(void *arg0) {
    func_ov003_021703a8();
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8);
}
