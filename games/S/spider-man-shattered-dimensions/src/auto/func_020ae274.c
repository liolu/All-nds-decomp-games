/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02009548();                         /* extern */
M2C_UNK func_020ab808();                      /* extern */

void *func_020ae274(void *arg0) {
    func_02009548(M2C_FIELD(arg0, s32 *, 0x18));
    func_02009548(M2C_FIELD(arg0, s32 *, 0x10));
    func_020ab808(arg0);
    func_02009540(arg0);
    return arg0;
}
