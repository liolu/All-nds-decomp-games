/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020115c4();                    /* extern */
M2C_UNK func_02011d70();                         /* extern */
M2C_UNK func_02025868();               /* extern */

void func_020258dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02025868(arg0, arg2, arg3);
    func_020115c4(arg0, arg0 + arg1);
    func_02011d70(arg0);
}
