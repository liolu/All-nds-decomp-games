#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
M2C_UNK func_0208544c();                     /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021c6640();                          /* extern */
s32 func_ov002_021c6648();                       /* extern */
s32 func_ov002_021c6660();                          /* extern */

void func_ov002_021c6fc4(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_ov002_021c6660();
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov002_021c6640();
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x14), func_ov002_021a7ab8(arg0));
    func_0208544c(func_ov002_021c6648(temp_r4), M2C_FIELD(arg0, u8 *, 0x28));
}
