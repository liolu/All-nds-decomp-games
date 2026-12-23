/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02061de0();                         /* extern */
M2C_UNK func_02091540();                      /* extern */

void *func_0206144c(void *arg0) {
    func_02061de0(arg0 + 0xB4);
    func_02061de0(arg0 + 0xB4);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC0), 0, 0);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_02091540(arg0);
    return arg0;
}
