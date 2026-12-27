#include "m2c.h"

M2C_UNK func_0201cdf8();       /* extern */
M2C_UNK func_ov008_021aa2c4();                /* extern */

void func_ov008_021bb774(void *arg0) {
    func_0201cdf8(arg0 + 0x1138, 0, 0x64);
    M2C_FIELD(arg0, s32 *, 0x1174) = 0xB68;
    M2C_FIELD(arg0, s32 *, 0x1178) = (s32) M2C_FIELD(arg0, s32 *, 0x19CC);
    M2C_FIELD(arg0, s32 *, 0x1180) = 0x5EA;
    M2C_FIELD(arg0, s32 *, 0x1184) = (s32) M2C_FIELD(arg0, s32 *, 0x19D0);
    func_ov008_021aa2c4(arg0 + 0x1138);
}
