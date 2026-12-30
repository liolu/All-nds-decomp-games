#include "m2c.h"

M2C_UNK func_02026f9c();                      /* extern */
M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov012_021ffbbc();     /* extern */
M2C_UNK func_ov012_021ffe7c();     /* extern */
M2C_UNK func_ov012_021fffe8();     /* extern */
M2C_UNK func_ov012_0220573c();     /* extern */

void func_ov012_021fd698(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2F0) != 0) {
        if ((temp_r1 != 1) && (temp_r1 != 5)) {

        } else {
            func_020275ec(arg0 + 0xC);
        }
    }
    func_02089a44(arg0 + 0x988);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if ((temp_r0 != 3) && (temp_r0 != 7)) {

    } else {
        func_02026f9c(arg0 + 0xC);
    }
    func_020bcb7c(sp0);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0_2) {
        case 1:
            func_ov012_021ffbbc(arg0, sp0);
            return;
        case 4:
        case 8:
            func_ov012_021ffe7c(arg0, sp0);
            return;
        case 2:
            func_ov012_021ffbbc(arg0, sp0);
            return;
        case 3:
            func_ov012_0220573c(arg0, sp0);
            return;
        case 5:
            func_ov012_021ffbbc(arg0, sp0);
            return;
        case 6:
            func_ov012_021fffe8(arg0, sp0);
            return;
        case 7:
            func_ov012_0220573c(arg0, sp0);
        /* fallthrough */
            return;
    }
}
