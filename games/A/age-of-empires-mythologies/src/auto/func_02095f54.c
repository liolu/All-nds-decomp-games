/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002168();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02018258();                         /* extern */

s32 func_02095f54(s32 arg0) {
    func_02002168(arg0 + 0xC);
    func_02018258(arg0);
    func_02004634(arg0);
    return arg0;
}
