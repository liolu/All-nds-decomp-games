/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02017bd0();                         /* extern */
M2C_UNK func_020192c4();                         /* extern */
M2C_UNK func_020482f8();                         /* extern */

void *func_02018dc0(void *arg0) {
    func_02017bd0(arg0 + 0x14);
    func_020482f8(arg0 + 0x1C);
    func_020192c4(arg0 + 8);
    func_02008784(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
