#include "m2c.h"

M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov006_021fdcd8();     /* extern */
M2C_UNK func_ov006_021fe170();     /* extern */
M2C_UNK func_ov006_021fe658();     /* extern */

void func_ov006_021fd394(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x53C);
    func_020bc890(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov006_021fdcd8(arg0, sp0);
            break;
        case 2:
            func_ov006_021fe170(arg0, sp0);
            break;
        case 3:
            func_ov006_021fe658(arg0, sp0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
        return;
    }
    func_0202750c(arg0 + 0xC);
}
