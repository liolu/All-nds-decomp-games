#include "m2c.h"

M2C_UNK func_020c4064();       /* extern */
M2C_UNK func_02108488();                      /* extern */

void func_020f39e0(void *arg0) {
    func_020c4064(arg0 + 0x1138, 0, 0x64);
    M2C_FIELD(arg0, s32 *, 0x1174) = 0xB68;
    M2C_FIELD(arg0, s32 *, 0x1178) = (s32) M2C_FIELD(arg0, s32 *, 0x19CC);
    M2C_FIELD(arg0, s32 *, 0x1180) = 0x5EA;
    M2C_FIELD(arg0, s32 *, 0x1184) = (s32) M2C_FIELD(arg0, s32 *, 0x19D0);
    func_02108488(arg0 + 0x1138);
}
