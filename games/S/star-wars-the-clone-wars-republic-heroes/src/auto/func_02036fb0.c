/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020359bc();                      /* extern */
M2C_UNK func_0203c83c();                         /* extern */

s32 func_02036fb0(void *arg0) {
    func_0203c83c(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x10), void **, 0xC), s32 *, 0x148) != 0) {
        func_020359bc(arg0 + 0x60);
    }
    return 1;
}
