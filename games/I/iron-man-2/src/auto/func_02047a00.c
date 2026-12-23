/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9cc8();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_02047a00(s32 arg0) {
    func_01ff9cc8(arg0 + 0x10);
    func_02040414(arg0 + 4);
    return arg0;
}
