/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02018178();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_020ff6c8();                         /* extern */

s32 func_020cd9f8(s32 arg0) {
    func_0203ffcc(arg0 + 0x70);
    func_02018178(arg0 + 0x58);
    func_020ff6c8(arg0);
    func_02009958(arg0);
    return arg0;
}
