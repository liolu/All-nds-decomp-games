/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02021ad4();                         /* extern */
M2C_UNK func_02024948();                         /* extern */

s32 func_020dc490(s32 arg0) {
    func_02024948(arg0 + 0x18);
    func_02003bb4(arg0 + 0xC);
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
