/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ef20();                      /* extern */
M2C_UNK func_02010cac();                            /* extern */
M2C_UNK func_020392e4();                         /* extern */
M2C_UNK func_020462ac();                            /* extern */

void func_02010574(void *arg0) {
    func_020392e4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4), s32 *, 0x10));
    func_0200ef20(M2C_FIELD(arg0, void **, 0x10));
    func_02010cac();
    func_020462ac();
}
