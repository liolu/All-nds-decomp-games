/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d0c();       /* extern */
s32 func_ov003_0228c0dc();                   /* extern */

void func_ov003_0228beb8(s32 arg0, M2C_UNK arg1) {
    func_02025d0c(arg1, func_ov003_0228c0dc(0x10) + (arg0 << 8), 0xF0);
}
