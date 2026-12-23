/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d494();                            /* extern */

void func_0206d4c0(void *arg0, s32 arg1) {
    func_0206d494();
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + arg1);
}
