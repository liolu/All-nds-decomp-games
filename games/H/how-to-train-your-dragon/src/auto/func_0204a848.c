/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02019b94();                         /* extern */
M2C_UNK func_0201ae08();                         /* extern */
M2C_UNK func_0204a708();                         /* extern */

s32 func_0204a848(s32 arg0) {
    func_0204a708(arg0 + 0x204);
    func_02019b94(arg0 + 0x5C);
    func_0201ae08(arg0);
    func_02008784(arg0);
    return arg0;
}
