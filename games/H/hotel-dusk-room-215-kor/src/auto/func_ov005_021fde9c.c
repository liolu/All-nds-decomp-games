#include "m2c.h"

M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_02028100();   /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov005_021ff508();     /* extern */
M2C_UNK func_ov005_021ffb30();     /* extern */
M2C_UNK func_ov005_021ffb64();     /* extern */

void func_ov005_021fde9c(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r1 == 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x305) != 0) && (temp_r1 == 1)) {
        func_02027f84(arg0 + 0xC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x72C) != 0) {
        func_02028100(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x72E), M2C_FIELD(arg0, s16 *, 0x730), 0x3F800000);
    }
    func_0208a314(arg0 + 0x5B4);
    func_020bd5b8(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov005_021ff508(arg0, sp0);
            return;
        case 2:
            func_ov005_021ffb30(arg0, sp0);
            return;
        case 3:
            func_ov005_021ffb64(arg0, sp0);
            return;
    }
}
