/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();         /* extern */
M2C_UNK func_02004514();              /* extern */

void func_020aa1dc(s8 *arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_02004438(arg0, 0, 0x34, 8);
    *arg0 = arg1;
    func_02004514(arg0 + 2, arg2, arg3);
}
