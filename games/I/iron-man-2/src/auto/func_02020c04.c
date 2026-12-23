/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0201002c();                         /* extern */
M2C_UNK func_02020ef4();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */

s32 func_02020c04(s32 arg0) {
    func_0201002c(arg0 + 0x94);
    func_0203ffcc(arg0 + 0x6C);
    func_02020ef4(arg0);
    func_02009958(arg0);
    return arg0;
}
