#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void *func_020b3b4c(void *arg0) {
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x2C));
    func_02082040(arg0);
    return arg0;
}
