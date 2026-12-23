/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_ov003_02157170(void *arg0) {
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ffb424(2, 0, 0x2712, M2C_FIELD(arg0, s32 *, 0x50), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2713, M2C_FIELD(arg0, s32 *, 0x50), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x274B, M2C_FIELD(arg0, s32 *, 0x50), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x274C, M2C_FIELD(arg0, s32 *, 0x50), 0, 0, 0xB);
}
