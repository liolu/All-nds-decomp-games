#include "m2c.h"

M2C_UNK func_02066fc0();                      /* extern */
M2C_UNK func_020cb18c();                         /* extern */

void func_02066658(void *arg0) {
    func_020cb18c(M2C_FIELD(arg0, u16 *, 0x11A));
    func_02066fc0(arg0);
}
