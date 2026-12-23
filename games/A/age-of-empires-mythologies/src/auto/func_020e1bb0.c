/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021063b0();                      /* extern */
M2C_UNK func_02115554();               /* extern */

void func_020e1bb0(void *arg0) {
    func_02115554(arg0 + 0x1138, 0, 0x64);
    M2C_FIELD(arg0, s32 *, 0x1174) = 0xB68;
    M2C_FIELD(arg0, s32 *, 0x1178) = (s32) M2C_FIELD(arg0, s32 *, 0x19CC);
    M2C_FIELD(arg0, s32 *, 0x1180) = 0x5EA;
    M2C_FIELD(arg0, s32 *, 0x1184) = (s32) M2C_FIELD(arg0, s32 *, 0x19D0);
    func_021063b0(arg0 + 0x1138);
}
