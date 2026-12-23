/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0200bf28();                         /* extern */
M2C_UNK func_0201002c();                         /* extern */
M2C_UNK func_02020ef4();                         /* extern */

s32 func_020209f0(s32 arg0) {
    func_0201002c(arg0 + 0xAC);
    func_0200bf28(arg0 + 0x70);
    func_02020ef4(arg0);
    func_02009958(arg0);
    return arg0;
}
