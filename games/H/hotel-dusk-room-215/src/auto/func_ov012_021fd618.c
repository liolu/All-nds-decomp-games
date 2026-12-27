#include "m2c.h"

M2C_UNK func_02026ebc();                      /* extern */
M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov012_021ffb3c();     /* extern */
M2C_UNK func_ov012_021ffdfc();     /* extern */
M2C_UNK func_ov012_021fff68();     /* extern */
M2C_UNK func_ov012_022056bc();     /* extern */

void func_ov012_021fd618(void *arg0) {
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
            func_0202750c(arg0 + 0xC);
        }
    }
    func_020895f4(arg0 + 0x988);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if ((temp_r0 != 3) && (temp_r0 != 7)) {

    } else {
        func_02026ebc(arg0 + 0xC);
    }
    func_020bc890(sp0);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0_2) {
        case 1:
            func_ov012_021ffb3c(arg0, sp0);
            return;
        case 4:
        case 8:
            func_ov012_021ffdfc(arg0, sp0);
            return;
        case 2:
            func_ov012_021ffb3c(arg0, sp0);
            return;
        case 3:
            func_ov012_022056bc(arg0, sp0);
            return;
        case 5:
            func_ov012_021ffb3c(arg0, sp0);
            return;
        case 6:
            func_ov012_021fff68(arg0, sp0);
            return;
        case 7:
            func_ov012_022056bc(arg0, sp0);
        /* fallthrough */
            return;
    }
}
