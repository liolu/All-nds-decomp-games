/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02047708();                    /* extern */
M2C_UNK func_02047e94();                         /* extern */
M2C_UNK func_0204cafc();               /* extern */

void func_0204cb70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0204cafc(arg0, arg2, arg3);
    func_02047708(arg0, arg0 + arg1);
    func_02047e94(arg0);
}
