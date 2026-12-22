/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021344();    /* extern */
M2C_UNK func_020217d0();                         /* extern */

void func_020527e8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020217d0(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) *M2C_FIELD(arg0, s32 **, 0x3C);
    func_02021344(arg0, arg1, arg2);
}
