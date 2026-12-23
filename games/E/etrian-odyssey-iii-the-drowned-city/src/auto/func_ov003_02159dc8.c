/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d8bc();       /* extern */
M2C_UNK func_0206d96c();                     /* extern */
M2C_UNK func_ov003_02147b40();                      /* extern */
M2C_UNK func_ov003_02147ce0();               /* extern */

void func_ov003_02159dc8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_0206d96c(1);
    func_0206d8bc(M2C_FIELD(arg0, s32 *, 0x10), 0, -1);
    func_ov003_02147b40();
    func_ov003_02147ce0(1);
}
