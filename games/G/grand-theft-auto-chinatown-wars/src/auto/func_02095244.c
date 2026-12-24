/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */
M2C_UNK func_02136d48();               /* extern */

void func_02095244(s32 arg0, s32 arg1) {
    func_02136d48(0, arg0 + 4, 0x24);
    func_01ff80c4(arg0, arg1);
}
