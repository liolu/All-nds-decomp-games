/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b69cc();                         /* extern */
M2C_UNK func_020b6a4c();               /* extern */
s32 func_020b7588();                                /* extern */

void func_020b74c8(s32 arg0, s32 arg1, s32 arg2) {
    func_020b6a4c(arg0 + 0xB8, func_020b7588(), arg2);
    func_020b69cc(arg0 + 0xB8);
}
