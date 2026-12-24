#include "m2c.h"

M2C_UNK func_02026a44(); /* extern */
M2C_UNK func_02026ebc();                      /* extern */
M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov022_021fdfb4();     /* extern */
M2C_UNK func_ov022_021fe06c();     /* extern */

void func_ov022_021fd27c(void *arg0) {
    s32 spC[16];
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 1) {
        func_02026a44(arg0 + 0xC, 6, 0, arg0 + 0x4E8, 0x5000, 1, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x301) != 0) {
        func_0202750c(arg0 + 0xC);
    }
    func_020895f4(arg0 + 0x56E8);
    func_02026ebc(arg0 + 0xC);
    func_020bc890(spC);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_ov022_021fdfb4(arg0, spC);
            return;
        case 1:
            func_ov022_021fe06c(arg0, spC);
            return;
    }
}
