/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                         /* extern */
M2C_UNK func_020067a8();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203a070();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_02045ce8(s32 arg0) {
    func_020067a8(arg0 + 0xF4);
    func_02005d44(arg0 + 0xEC);
    func_0203a070(arg0 + 0x28);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
