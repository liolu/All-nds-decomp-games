/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a8e30();                         /* extern */
M2C_UNK func_020a8edc();                         /* extern */
M2C_UNK func_020a8f88();                         /* extern */

void func_02059da8(void *arg0) {
    func_020a8e30(M2C_FIELD(arg0, s32 *, 0xC));
    func_020a8f88(M2C_FIELD(arg0, s32 *, 0xC));
    func_020a8edc(M2C_FIELD(arg0, s32 *, 0xC));
}
