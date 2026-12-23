/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004e3c();                         /* extern */
M2C_UNK func_02004e98();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_02020ec0(s32 arg0) {
    func_02004e3c(arg0 + 0x2C);
    func_02004e98(arg0 + 0x38);
    func_0203ffcc(arg0 + 0x14);
    func_0203ffcc(arg0 + 8);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
