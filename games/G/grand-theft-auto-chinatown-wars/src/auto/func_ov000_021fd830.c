/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_021fd850(); /* extern */
M2C_UNK func_ov000_021fd858();        /* extern */

void func_ov000_021fd830(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_ov000_021fd850(&sp0, 0, arg1, 0);
    func_ov000_021fd858(arg0, &sp0);
}
