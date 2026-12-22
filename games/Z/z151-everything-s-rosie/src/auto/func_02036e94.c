/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202106c();    /* extern */
M2C_UNK func_020214f8();                         /* extern */

void func_02036e94(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020214f8(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) *M2C_FIELD(arg0, s32 **, 0x3C);
    func_0202106c(arg0, arg1, arg2);
}
