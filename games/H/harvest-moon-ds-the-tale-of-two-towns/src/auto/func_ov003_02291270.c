/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();       /* extern */
M2C_UNK func_ov003_02288494();                /* extern */

void func_ov003_02291270(void *arg0) {
    func_02025da8(arg0 + 0x1138, 0, 0xA0);
    M2C_FIELD(arg0, s32 *, 0x1180) = 0xB68;
    M2C_FIELD(arg0, s32 *, 0x1184) = (s32) M2C_FIELD(arg0, s32 *, 0x1A08);
    M2C_FIELD(arg0, s32 *, 0x118C) = 0x5EA;
    M2C_FIELD(arg0, s32 *, 0x1190) = (s32) M2C_FIELD(arg0, s32 *, 0x1A0C);
    func_ov003_02288494(arg0 + 0x1138);
}
