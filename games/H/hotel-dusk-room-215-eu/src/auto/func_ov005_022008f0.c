#include "m2c.h"

M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_02028724();   /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov005_0220207c();     /* extern */
M2C_UNK func_ov005_022026a4();     /* extern */
M2C_UNK func_ov005_022026d8();     /* extern */

void func_ov005_022008f0(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r1 == 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x305) != 0) && (temp_r1 == 1)) {
        func_020285a8(arg0 + 0xC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x72C) != 0) {
        func_02028724(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x72E), M2C_FIELD(arg0, s16 *, 0x730), 0x3F800000);
    }
    func_0208ae08(arg0 + 0x5B4);
    func_020be934(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov005_0220207c(arg0, sp0);
            return;
        case 2:
            func_ov005_022026a4(arg0, sp0);
            return;
        case 3:
            func_ov005_022026d8(arg0, sp0);
            return;
    }
}
