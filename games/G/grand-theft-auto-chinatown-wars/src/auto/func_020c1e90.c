/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */

void *func_020c1e90(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 8), arg0 + 8);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0), arg0);
    return arg0;
}
