/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017514();                  /* extern */

void func_02018c5c(s32 *arg0, s32 arg1) {
    s32 sp0;

    func_02017514(&sp0, arg1 + 8);
    *arg0 = sp0;
}
