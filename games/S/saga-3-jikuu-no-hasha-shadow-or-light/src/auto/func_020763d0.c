/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02028144();                         /* extern */

void func_020763d0(void *arg0, s32 arg1) {
    func_02028144(M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 4) + (arg1 * 0x10) + 4);
}
