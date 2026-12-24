/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_0208d478();                      /* extern */

void *func_0208d0e0(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x20), arg0 + 0x20);
    func_0208d478(arg0);
    return arg0;
}
