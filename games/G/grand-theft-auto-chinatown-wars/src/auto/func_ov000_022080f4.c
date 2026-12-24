/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_ov000_02208120();                      /* extern */
M2C_UNK func_ov000_02208138();  /* extern */

void func_ov000_022080f4(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a2b90(&sp4, arg1, arg0);
    func_020a2b90(&sp0, arg0 + 4, arg1 + 4);
    func_ov000_02208138(&sp4, &sp0);
    func_ov000_02208120();
}
