/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02014590();                         /* extern */

s32 func_020065e8(s32 arg0) {
    func_02005d44(arg0 + 0x688);
    func_02014590(arg0);
    func_02009958(arg0);
    return arg0;
}
