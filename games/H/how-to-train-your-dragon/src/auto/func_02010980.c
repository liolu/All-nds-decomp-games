/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020109cc();                         /* extern */
M2C_UNK func_02010a04();          /* extern */
M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK func_020063b8;
extern M2C_UNK func_020109b8;

s32 func_02010980(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020c0bc8(arg0, 2, 0x24, &func_020109b8, &func_020063b8);
    func_020109cc(arg0);
    func_02010a04(arg0, arg1, arg2, arg3);
    return arg0;
}
