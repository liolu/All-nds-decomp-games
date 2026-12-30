#include "m2c.h"

M2C_UNK func_020274bc(); /* extern */
M2C_UNK func_02027934();                      /* extern */
M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov022_021feabc();     /* extern */
M2C_UNK func_ov022_021feb74();     /* extern */

void func_ov022_021fdd84(void *arg0) {
    s32 spC[16];
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 1) {
        func_020274bc(arg0 + 0xC, 6, 0, arg0 + 0x4E8, 0x5000, 1, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x301) != 0) {
        func_02027f84(arg0 + 0xC);
    }
    func_0208a314(arg0 + 0x56E8);
    func_02027934(arg0 + 0xC);
    func_020bd5b8(spC);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_ov022_021feabc(arg0, spC);
            return;
        case 1:
            func_ov022_021feb74(arg0, spC);
            return;
    }
}
