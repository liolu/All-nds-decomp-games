/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d70();               /* extern */
s32 func_ov001_0210525c();                          /* extern */
s32 func_ov001_02105268();                          /* extern */

void func_ov001_020df02c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_ov001_0210525c();
    func_02025d70(arg0 + 0x24, func_ov001_02105268(), temp_r4);
}
