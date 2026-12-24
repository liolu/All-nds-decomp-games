/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov082_02220cd0(); /* extern */
M2C_UNK func_ov082_02220cd8();        /* extern */

void func_ov082_02220cb0(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_ov082_02220cd0(&sp0, 0, arg1, 0);
    func_ov082_02220cd8(arg0, &sp0);
}
