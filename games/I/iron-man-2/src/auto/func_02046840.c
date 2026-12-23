/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02018178();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */
M2C_UNK func_02040414();                         /* extern */
M2C_UNK func_020ff6c8();                         /* extern */

s32 func_02046840(s32 arg0) {
    func_0203ffcc(arg0 + 0x80);
    func_02018178(arg0 + 0x68);
    func_020ff6c8(arg0 + 0x10);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
