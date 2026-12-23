/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048db4();                         /* extern */
M2C_UNK func_0204b4c4();                  /* extern */
s32 func_0204b4e4();                             /* extern */

void func_020a64a8(s32 arg0, s32 arg1) {
    s32 sp0;

    func_02048db4(arg1);
    if (func_0204b4e4(arg0 + 0x28) == 0) {
        sp0 = 0x1E0;
        func_0204b4c4(arg0 + 0x28, &sp0);
    }
}
