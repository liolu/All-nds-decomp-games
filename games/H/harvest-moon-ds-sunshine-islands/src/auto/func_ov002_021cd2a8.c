#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021cff54();                          /* extern */
s32 func_ov002_021d094c();              /* extern */

void func_ov002_021cd2a8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_021d094c(func_ov002_021cff54(), 2);
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x18), func_ov002_021a7ab8(arg0));
}
