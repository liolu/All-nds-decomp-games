/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020252d8();                         /* extern */
M2C_UNK func_02025304();                         /* extern */
M2C_UNK func_02025344();                         /* extern */
M2C_UNK func_02025384();                         /* extern */

s32 func_02025308(s32 arg0) {
    func_02025344(arg0 + 0xC0C);
    func_02025344(arg0);
    func_02025384(arg0 + 0x1818);
    func_02025304(arg0 + 0x1818);
    func_020252d8(arg0 + 0xC0C);
    func_020252d8(arg0);
    return arg0;
}
