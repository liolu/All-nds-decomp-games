/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020061c4();                      /* extern */
M2C_UNK func_02008724();                         /* extern */

void *func_020073dc(void *arg0) {
    func_02008724(M2C_FIELD(arg0, s32 *, 0x14));
    func_020061c4(arg0 + 8);
    return arg0;
}
