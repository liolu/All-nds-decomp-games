/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110640();               /* extern */
M2C_UNK func_02115cc8();                    /* extern */
M2C_UNK func_02116438();                         /* extern */

void func_0211067c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02110640(arg0, arg2, arg3);
    func_02115cc8(arg0, arg0 + arg1);
    func_02116438(arg0);
}
