/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02040414();                         /* extern */
M2C_UNK func_020b4108();                         /* extern */

s32 func_020b2790(s32 arg0) {
    func_020b4108(arg0 + 0x40);
    func_020b4108(arg0 + 0x34);
    func_020b4108(arg0 + 0x28);
    func_020b4108(arg0 + 0x1C);
    func_020b4108(arg0 + 0x10);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
