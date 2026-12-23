/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02067f78();                    /* extern */
M2C_UNK func_02067fac();                    /* extern */

void func_02067f54(s32 arg0, s32 arg1) {
    func_02067fac(arg1, arg0 + 4);
    func_02067fac(arg1, arg0 + 0xC);
    func_02067f78(arg1, arg0 + 0x14);
}
