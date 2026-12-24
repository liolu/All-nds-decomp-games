/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020d4bfc();                      /* extern */

void *func_020da244(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xA8), arg0 + 0xA8);
    func_020d4bfc(arg0);
    return arg0;
}
