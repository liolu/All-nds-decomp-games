/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ef20();                      /* extern */
M2C_UNK func_020108e0();                      /* extern */
M2C_UNK func_02010cac();                            /* extern */
M2C_UNK func_020392e4();                         /* extern */
s32 func_020461fc();                                /* extern */

void func_0200f144(void *arg0) {
    func_0200ef20(M2C_FIELD(arg0, void **, 0x10));
    func_02010cac();
    if (func_020461fc() != 1) {
        func_020108e0(M2C_FIELD(arg0, void **, 0x10));
    }
    func_020392e4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4), s32 *, 0x10));
}
