/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02045e00();                  /* extern */

void func_021551fc(s32 *arg0, s32 arg1) {
    s32 sp0;

    func_02045e00(&sp0, arg1 + 0x18);
    *arg0 = sp0;
}
