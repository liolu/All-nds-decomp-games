/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */

void func_ov088_022262f0(s32 arg0) {
    s32 spC[2];

    func_020af454();
    func_020b7848(spC, arg0 + 0x3C);
    func_020ac428(arg0 + 0x44, spC, 1, 1, 0, 1, 1);
    func_02016c74(spC);
}
