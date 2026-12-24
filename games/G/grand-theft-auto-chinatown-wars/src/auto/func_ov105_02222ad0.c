/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov105_02220c4c();                       /* extern */
M2C_UNK func_ov105_02222af4();        /* extern */
M2C_UNK func_ov105_02222afc();   /* extern */

void func_ov105_02222ad0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov105_02222afc(&sp0, 0, func_ov105_02220c4c(arg2));
    func_ov105_02222af4(arg1, &sp0);
}
