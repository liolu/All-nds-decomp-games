/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov104_02226df4();                   /* extern */
M2C_UNK func_ov104_02226e5c();         /* extern */

void func_ov104_02226d50(s32 arg0, s32 arg1) {
    func_ov104_02226df4(arg0 + 0x3C0);
    if (arg1 == 0) {
        func_ov104_02226e5c(arg0 + 0x116C, arg1, 1);
        func_ov104_02226e5c(arg0 + 0x1810, arg1, 1);
        func_ov104_02226e5c(arg0 + 0x1EB4, arg1, 1);
        func_ov104_02226e5c(arg0 + 0x2558, arg1, 0);
        func_ov104_02226e5c(arg0 + 0x2BFC, arg1, 0);
        return;
    }
    func_ov104_02226e5c(arg0 + 0x116C, arg1, 0);
    func_ov104_02226e5c(arg0 + 0x1810, arg1, 0);
    func_ov104_02226e5c(arg0 + 0x1EB4, arg1, 0);
    func_ov104_02226e5c(arg0 + 0x2558, arg1, 0);
    func_ov104_02226e5c(arg0 + 0x2BFC, arg1, 0);
}
