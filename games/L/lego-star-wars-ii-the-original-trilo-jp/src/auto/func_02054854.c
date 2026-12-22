/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02054898();                      /* extern */
M2C_UNK func_0205d144();             /* extern */

void *func_02054854(void *arg0) {
    func_0205d144(arg0, 0x40);
    M2C_FIELD(arg0, s8 *, 0x20) = 3;
    func_02054898(arg0);
    return arg0;
}
