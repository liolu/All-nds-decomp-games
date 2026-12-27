/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d70();               /* extern */
M2C_UNK func_ov001_020def38();                      /* extern */
s32 func_ov001_0210525c();                          /* extern */
s32 func_ov001_02105268();                          /* extern */

s32 func_ov001_020def08(s32 arg0) {
    s32 temp_r4;

    func_ov001_020def38();
    temp_r4 = func_ov001_0210525c();
    func_02025d70(func_ov001_02105268(), arg0 + 0x24, temp_r4);
    return func_ov001_0210525c() + 0x24;
}
