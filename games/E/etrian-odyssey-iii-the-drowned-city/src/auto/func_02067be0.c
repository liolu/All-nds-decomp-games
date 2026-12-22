/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020689cc();                             /* extern */
M2C_UNK func_02069180();                /* extern */

void func_02067be0(s32 arg0, M2C_UNK arg1) {
    func_02069180(arg0 + 0x30);
    func_02069180(func_020689cc(arg0) + 0x10, arg1);
}
