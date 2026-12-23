/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d880();           /* extern */

void func_0204ce38(M2C_UNK arg0, void *arg1) {
    func_0204d880(arg0, (s32) (M2C_FIELD(arg1, s32 *, 0x104) * 0x10) >> 0x10,
                  (s32) (M2C_FIELD(arg1, s32 *, 0x108) * 0x10) >> 0x10);
}
