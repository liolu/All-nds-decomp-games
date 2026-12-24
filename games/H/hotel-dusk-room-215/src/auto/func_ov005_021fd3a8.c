#include "m2c.h"

M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_02027688();   /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov005_021feb34();     /* extern */
M2C_UNK func_ov005_021ff15c();     /* extern */
M2C_UNK func_ov005_021ff190();     /* extern */

void func_ov005_021fd3a8(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A8);
    if (temp_r1 == 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x305) != 0) && (temp_r1 == 1)) {
        func_0202750c(arg0 + 0xC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x72C) != 0) {
        func_02027688(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x72E), M2C_FIELD(arg0, s16 *, 0x730), 0x3F800000);
    }
    func_020895f4(arg0 + 0x5B4);
    func_020bc890(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov005_021feb34(arg0, sp0);
            return;
        case 2:
            func_ov005_021ff15c(arg0, sp0);
            return;
        case 3:
            func_ov005_021ff190(arg0, sp0);
            return;
    }
}
