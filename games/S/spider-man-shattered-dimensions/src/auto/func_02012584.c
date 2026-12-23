/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02100584();               /* extern */

void func_02012584(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02100584(M2C_FIELD(arg0, s32 *, 0x24), 0, M2C_FIELD(arg0, s32 *, 0x20));
}
