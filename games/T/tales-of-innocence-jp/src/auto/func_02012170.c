/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040c9c();                         /* extern */
M2C_UNK func_0205a01c();                         /* extern */
M2C_UNK func_0205a044();                         /* extern */

s32 func_02012170(s32 arg0) {
    func_0205a01c(1);
    func_0205a044(arg0 + 0xA8);
    func_02040c9c(0x18);
    return 0;
}
