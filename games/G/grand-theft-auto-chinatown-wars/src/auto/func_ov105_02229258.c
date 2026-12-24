/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov105_0222670c();                  /* extern */
M2C_UNK func_ov105_02228cb0();    /* extern */
s32 func_ov105_022292ac();                  /* extern */
M2C_UNK func_ov105_022292b4();                      /* extern */
M2C_UNK func_ov105_022292c4();         /* extern */

void func_ov105_02229258(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r6;

    func_ov105_02228cb0(func_ov105_022292ac(arg0 + 0x2B0), arg2, arg3, 0);
    func_ov105_022292ac(arg0 + 0x2B0, arg1);
    func_ov105_022292b4();
    temp_r6 = func_ov105_0222670c(arg0 + 0x20, arg1);
    func_ov105_022292c4(temp_r6, func_ov105_022292ac(arg0 + 0x2B0, arg1), 0);
}
