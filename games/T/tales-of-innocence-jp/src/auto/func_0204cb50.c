/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020476f0();                    /* extern */
M2C_UNK func_02047e40();                         /* extern */
M2C_UNK func_0204cafc();               /* extern */

void func_0204cb50(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0204cafc(arg0, arg2, arg3);
    func_020476f0(arg0, arg0 + arg1);
    func_02047e40(arg0);
}
