#include "m2c.h"

M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov006_021fe7cc();     /* extern */
M2C_UNK func_ov006_021fec64();     /* extern */
M2C_UNK func_ov006_021ff14c();     /* extern */

void func_ov006_021fde88(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x53C);
    func_020bd5b8(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov006_021fe7cc(arg0, sp0);
            break;
        case 2:
            func_ov006_021fec64(arg0, sp0);
            break;
        case 3:
            func_ov006_021ff14c(arg0, sp0);
            break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
        return;
    }
    func_02027f84(arg0 + 0xC);
}
