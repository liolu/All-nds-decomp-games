/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02016dc8();                         /* extern */
M2C_UNK func_02016ecc();                         /* extern */
M2C_UNK func_02019b94();                         /* extern */

s32 func_020172dc(s32 arg0) {
    func_02016dc8(arg0 + 0x698);
    func_02016dc8(arg0 + 0x678);
    func_02016ecc(arg0 + 0x1A8);
    func_02019b94(arg0);
    func_02008784(arg0);
    return arg0;
}
