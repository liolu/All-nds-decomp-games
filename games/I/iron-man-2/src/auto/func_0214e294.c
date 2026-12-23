/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */

s32 func_0214e294(s32 arg0) {
    func_0203ffcc(arg0 + 0x14);
    func_0203ffcc(arg0 + 8);
    func_02009958(arg0);
    return arg0;
}
