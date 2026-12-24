/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8360();                  /* extern */
s32 func_020a74bc();                             /* extern */

void func_020b7c58(s32 *arg0, s32 arg1) {
    s32 sp0;

    func_01ff8360(&sp0, func_020a74bc(arg1) + 0x68);
    *arg0 = sp0;
}
