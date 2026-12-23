/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0202c6ec();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_02047868(s32 arg0) {
    func_0202c6ec(arg0 + 0x30);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
