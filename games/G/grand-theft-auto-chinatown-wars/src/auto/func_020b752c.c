/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b69cc();                         /* extern */
M2C_UNK func_020b6a14();          /* extern */
s32 func_020b7588();                                /* extern */

void func_020b752c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020b6a14(arg0 + 0xF0, func_020b7588(), arg2, arg3);
    func_020b69cc(arg0 + 0xF0);
}
