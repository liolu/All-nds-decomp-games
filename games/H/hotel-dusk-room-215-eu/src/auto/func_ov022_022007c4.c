#include "m2c.h"

M2C_UNK func_02027ae0(); /* extern */
M2C_UNK func_02027f58();                      /* extern */
M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov022_022014fc();     /* extern */
M2C_UNK func_ov022_022015b4();     /* extern */

void func_ov022_022007c4(void *arg0) {
    s32 spC[16];
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 1) {
        func_02027ae0(arg0 + 0xC, 6, 0, arg0 + 0x4E8, 0x5000, 1, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x301) != 0) {
        func_020285a8(arg0 + 0xC);
    }
    func_0208ae08(arg0 + 0x56E8);
    func_02027f58(arg0 + 0xC);
    func_020be934(spC);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_ov022_022014fc(arg0, spC);
            return;
        case 1:
            func_ov022_022015b4(arg0, spC);
            return;
    }
}
