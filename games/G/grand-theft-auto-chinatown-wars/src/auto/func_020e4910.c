/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020df620();                      /* extern */

void *func_020e4910(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x500), arg0 + 0x500);
    func_020df620(arg0);
    return arg0;
}
