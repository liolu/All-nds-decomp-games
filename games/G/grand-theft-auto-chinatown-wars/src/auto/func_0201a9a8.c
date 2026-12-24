/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b1d0();            /* extern */
M2C_UNK func_0201c2c0();                         /* extern */

void func_0201a9a8(void *arg0) {
    func_0201c2c0(arg0 + 0xE94);
    func_0201b1d0(arg0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xEBC) = -1;
}
