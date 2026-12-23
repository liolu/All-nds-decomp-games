/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4c4();          /* extern */

void func_0206a984(void *arg0, void *arg1, s32 *arg2) {
    func_0202b4c4(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), arg0 + 0x224);
    M2C_FIELD(arg0, s32 *, 0x220) = (s32) *arg2;
}
