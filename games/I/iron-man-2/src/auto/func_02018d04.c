/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020173f4();                         /* extern */
M2C_UNK func_02018178();                         /* extern */

s32 func_02018d04(s32 arg0) {
    func_020173f4(arg0 + 0x58);
    func_02018178(arg0);
    func_02009958(arg0);
    return arg0;
}
