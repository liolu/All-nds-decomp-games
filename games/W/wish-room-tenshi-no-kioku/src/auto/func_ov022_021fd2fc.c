#include "m2c.h"

M2C_UNK func_02026b24(); /* extern */
M2C_UNK func_02026f9c();                      /* extern */
M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov022_021fe034();     /* extern */
M2C_UNK func_ov022_021fe0ec();     /* extern */

void func_ov022_021fd2fc(void *arg0) {
    s32 spC[16];
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 1) {
        func_02026b24(arg0 + 0xC, 6, 0, arg0 + 0x4E8, 0x5000, 1, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x301) != 0) {
        func_020275ec(arg0 + 0xC);
    }
    func_02089a44(arg0 + 0x56E8);
    func_02026f9c(arg0 + 0xC);
    func_020bcb7c(spC);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_ov022_021fe034(arg0, spC);
            return;
        case 1:
            func_ov022_021fe0ec(arg0, spC);
            return;
    }
}
