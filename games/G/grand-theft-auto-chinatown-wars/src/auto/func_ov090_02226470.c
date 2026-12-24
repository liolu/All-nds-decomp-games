/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                         /* extern */
s32 func_ov090_02223db8();                  /* extern */
M2C_UNK func_ov090_02224438();              /* extern */
s32 func_ov090_02224ea0();                          /* extern */

void func_ov090_02226470(s32 arg0, s32 arg1, s32 arg2) {
    func_ov090_02223db8(arg1 + 0x1C, arg2);
    if (func_ov090_02224ea0() == 0) {
        func_020a2a28(arg0);
        return;
    }
    func_ov090_02224438(arg0, func_ov090_02223db8(arg1 + 0x1C, arg2));
}
