#include "m2c.h"

s32 func_02011dd8();                         /* extern */
M2C_UNK func_02011df4();                /* extern */

void func_02080520(s32 *arg0, M2C_UNK arg1) {
    func_02011df4(arg1, *arg0);
    *arg0 += func_02011dd8(arg1) + 1;
}
