/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_0207556c(s32 arg0) {
    func_0203ffcc(arg0 + 0x28);
    func_0203ffcc(arg0 + 0x1C);
    func_0203ffcc(arg0 + 0x10);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
