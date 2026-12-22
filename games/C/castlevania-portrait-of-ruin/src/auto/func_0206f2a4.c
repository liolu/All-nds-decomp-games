/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
M2C_UNK func_ov000_021d906c();                /* extern */
M2C_UNK func_ov000_021d9120();       /* extern */
s32 func_ov000_021da800(); /* extern */

void func_0206f2a4(void *arg0) {
    if (func_ov000_021da800(arg0, -0x40, -0x40, 0x140, 0x100) == 0) {
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x44));
    func_ov000_021d9120(arg0, 0x6000);
    func_ov000_021d906c(arg0);
}
