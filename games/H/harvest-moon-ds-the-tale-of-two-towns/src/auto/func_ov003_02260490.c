/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02262c7c(); /* extern */
s32 func_ov003_022636c8();                   /* extern */

void func_ov003_02260490(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_ov003_02262c7c(arg0 + 0x60, func_ov003_022636c8(arg1), (u16) ((u8) (arg2 >> 8) | ((arg2 << 8) & 0xFF00)), arg3);
}
