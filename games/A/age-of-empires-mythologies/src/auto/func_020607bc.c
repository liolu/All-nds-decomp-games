/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02030e74();                         /* extern */

s32 func_020607bc(s32 arg0) {
    func_02003bb4(arg0 + 0x30);
    func_02003bb4(arg0 + 0x20);
    func_02003bb4(arg0 + 0x10);
    func_02030e74(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
