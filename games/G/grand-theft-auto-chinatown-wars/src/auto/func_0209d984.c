/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0209d750();                         /* extern */

s32 func_0209d984(s32 arg0) {
    func_0209d750(arg0 + 0x70);
    func_0209d750(arg0 + 4);
    func_02001870(arg0);
    return arg0;
}
