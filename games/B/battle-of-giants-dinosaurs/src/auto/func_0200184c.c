/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020014b8();       /* extern */
s32 func_0205a024();                                /* extern */

void *func_0200184c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0205a024() + 0x118);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020014b8(arg0, 0, 0, 0);
    return arg0;
}
