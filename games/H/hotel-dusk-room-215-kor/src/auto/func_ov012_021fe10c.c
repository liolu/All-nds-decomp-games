#include "m2c.h"

M2C_UNK func_02027934();                      /* extern */
M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov012_02200538();     /* extern */
M2C_UNK func_ov012_022007f8();     /* extern */
M2C_UNK func_ov012_02200964();     /* extern */
M2C_UNK func_ov012_022060b8();     /* extern */

void func_ov012_021fe10c(void *arg0) {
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
            func_02027f84(arg0 + 0xC);
        }
    }
    func_0208a314(arg0 + 0x988);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if ((temp_r0 != 3) && (temp_r0 != 7)) {

    } else {
        func_02027934(arg0 + 0xC);
    }
    func_020bd5b8(sp0);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0_2) {
        case 1:
            func_ov012_02200538(arg0, sp0);
            return;
        case 4:
        case 8:
            func_ov012_022007f8(arg0, sp0);
            return;
        case 2:
            func_ov012_02200538(arg0, sp0);
            return;
        case 3:
            func_ov012_022060b8(arg0, sp0);
            return;
        case 5:
            func_ov012_02200538(arg0, sp0);
            return;
        case 6:
            func_ov012_02200964(arg0, sp0);
            return;
        case 7:
            func_ov012_022060b8(arg0, sp0);
        /* fallthrough */
            return;
    }
}
