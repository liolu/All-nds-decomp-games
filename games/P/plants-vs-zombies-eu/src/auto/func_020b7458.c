/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b7488();                         /* extern */
M2C_UNK func_020b74b0();             /* extern */

void func_020b7458(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020b7488(arg0 + 4);
    func_020b74b0(arg0 + 4, 0);
}
