/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020542c0();                      /* extern */
M2C_UNK func_0205d144();             /* extern */

void *func_0205427c(void *arg0) {
    func_0205d144(arg0, 0x40);
    M2C_FIELD(arg0, s8 *, 0x20) = 3;
    func_020542c0(arg0);
    return arg0;
}
