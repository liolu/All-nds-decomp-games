/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208c2e8();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_020061ec;

s32 func_0208bf0c(s32 arg0) {
    func_020a269c(arg0 + 0x38, 2, 0x24, &func_020061ec);
    func_0208c2e8(arg0 + 0x28);
    return arg0;
}
