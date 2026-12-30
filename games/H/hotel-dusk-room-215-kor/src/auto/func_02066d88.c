#include "m2c.h"

M2C_UNK func_02067720();                      /* extern */
M2C_UNK func_020ca57c();                         /* extern */

void func_02066d88(void *arg0) {
    func_020ca57c(M2C_FIELD(arg0, u16 *, 0x11A));
    func_02067720(arg0);
}
