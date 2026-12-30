#include "m2c.h"

M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov006_021fdd58();     /* extern */
M2C_UNK func_ov006_021fe1f0();     /* extern */
M2C_UNK func_ov006_021fe6d8();     /* extern */

void func_ov006_021fd414(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x53C);
    func_020bcb7c(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov006_021fdd58(arg0, sp0);
            break;
        case 2:
            func_ov006_021fe1f0(arg0, sp0);
            break;
        case 3:
            func_ov006_021fe6d8(arg0, sp0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
        return;
    }
    func_020275ec(arg0 + 0xC);
}
