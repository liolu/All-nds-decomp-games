/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026e30();                            /* extern */
M2C_UNK func_020293a8();                    /* extern */

void func_020276fc(void *arg0, s32 arg1) {
    func_02026e30();
    func_020293a8(M2C_FIELD(arg0, s32 *, 0xE0), arg1);
}
