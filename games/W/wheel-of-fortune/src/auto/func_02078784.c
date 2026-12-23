/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020787d4();                            /* extern */

void func_02078784(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x198) = (s32) *arg1;
    func_020787d4();
}
