/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02010e30();                      /* extern */
M2C_UNK func_02010f78();                      /* extern */
M2C_UNK func_0201101c();                      /* extern */
M2C_UNK func_02011074();                            /* extern */

void func_020110ac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02011074();
    func_0201101c(arg0);
    func_02010f78(arg0);
    func_02010e30(arg0);
}
