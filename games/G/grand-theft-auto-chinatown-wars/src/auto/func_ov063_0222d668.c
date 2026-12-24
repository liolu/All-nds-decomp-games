/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                         /* extern */
M2C_UNK func_020a2a28();                            /* extern */
M2C_UNK func_020a2a3c();               /* extern */
M2C_UNK func_020aab48();                         /* extern */

s32 func_ov063_0222d668(s32 arg0) {
    func_020a2a28();
    func_020aab48(arg0 + 8);
    func_020a297c(arg0 + 0xC);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    return arg0;
}
