/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038444();                      /* extern */
M2C_UNK func_0204ffe8();                      /* extern */
M2C_UNK func_0205001c();                      /* extern */
M2C_UNK func_020506e4();                         /* extern */

void *func_0204fa78(void *arg0) {
    func_020506e4(M2C_FIELD(arg0, s32 *, 0x10));
    func_0205001c(arg0);
    func_0204ffe8(arg0);
    func_02038444(arg0 + 0xA0);
    return arg0;
}
