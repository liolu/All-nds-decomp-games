/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075530();                         /* extern */
M2C_UNK func_0207ba30();                      /* extern */

void func_0207bbc8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    func_02075530(M2C_FIELD(arg0, s32 *, 0xD8));
    func_0207ba30(arg0);
}
