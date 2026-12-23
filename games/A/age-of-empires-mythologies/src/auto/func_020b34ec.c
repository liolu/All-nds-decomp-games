/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0206e490();                         /* extern */
M2C_UNK func_020b0684();                         /* extern */

s32 func_020b34ec(s32 arg0) {
    func_0206e490(arg0 + 0x24);
    func_020b0684(arg0);
    func_02004634(arg0);
    return arg0;
}
