/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02045e00();                  /* extern */

void func_020d818c(s32 *arg0, void *arg1) {
    s32 sp0;

    func_02045e00(&sp0, M2C_FIELD(arg1, s32 *, 0x40) + 4);
    *arg0 = sp0;
}
