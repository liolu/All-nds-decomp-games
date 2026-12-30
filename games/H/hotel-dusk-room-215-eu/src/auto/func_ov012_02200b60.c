#include "m2c.h"

M2C_UNK func_02027f58();                      /* extern */
M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov012_022030ac();     /* extern */
M2C_UNK func_ov012_0220336c();     /* extern */
M2C_UNK func_ov012_022034d8();     /* extern */
M2C_UNK func_ov012_02208c2c();     /* extern */

void func_ov012_02200b60(void *arg0) {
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
            func_020285a8(arg0 + 0xC);
        }
    }
    func_0208ae08(arg0 + 0x988);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if ((temp_r0 != 3) && (temp_r0 != 7)) {

    } else {
        func_02027f58(arg0 + 0xC);
    }
    func_020be934(sp0);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0_2) {
        case 1:
            func_ov012_022030ac(arg0, sp0);
            return;
        case 4:
        case 8:
            func_ov012_0220336c(arg0, sp0);
            return;
        case 2:
            func_ov012_022030ac(arg0, sp0);
            return;
        case 3:
            func_ov012_02208c2c(arg0, sp0);
            return;
        case 5:
            func_ov012_022030ac(arg0, sp0);
            return;
        case 6:
            func_ov012_022034d8(arg0, sp0);
            return;
        case 7:
            func_ov012_02208c2c(arg0, sp0);
        /* fallthrough */
            return;
    }
}
