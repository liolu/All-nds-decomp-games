/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0201551c();                         /* extern */
M2C_UNK func_02018178();                         /* extern */
M2C_UNK func_0201a474();                         /* extern */

s32 func_0201a09c(s32 arg0) {
    func_0201a474(arg0 + 0x5C);
    func_0201551c(arg0 + 0xC);
    func_02018178(arg0);
    func_02009958(arg0);
    return arg0;
}
