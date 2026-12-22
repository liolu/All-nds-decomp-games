/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
M2C_UNK func_ov000_021d900c();       /* extern */
s32 func_ov000_021da800(); /* extern */

void func_020666a8(void *arg0) {
    s8 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) - 1);
    if (func_ov000_021da800(arg0, -0x40, -0x40, 0x140, 0x100) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    if (!(M2C_FIELD(arg0, s16 *, 0x18) & 1)) {
        temp_r0 = M2C_FIELD(arg0, s8 *, 0x21);
        if ((s32) temp_r0 > 1) {
            M2C_FIELD(arg0, s8 *, 0x21) = (s8) (temp_r0 - 1);
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x21) == 1) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    func_ov000_021d900c(arg0, 0x8000);
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x50));
    if (M2C_FIELD(arg0, s16 *, 0x18) != 0) {
        return;
    }
    if (arg0 == NULL) {
        return;
    }
    func_02012cbc(arg0);
}
