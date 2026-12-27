/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020de1e8();                             /* extern */
M2C_UNK func_020f3100();  /* extern */
M2C_UNK func_020f32d0();  /* extern */

void func_020eb018(s32 arg0, M2C_UNK arg1) {
    func_020f32d0(arg0, arg1, func_020de1e8(arg0 + 0x10), 3);
    func_020f3100(arg0, arg1, func_020de1e8(arg0 + 0x40), 3);
}
