#include "m2c.h"

M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov010_021fe970();     /* extern */
M2C_UNK func_ov010_021fea10();     /* extern */
M2C_UNK func_ov010_021ff680();     /* extern */

void func_ov010_021fd624(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x690);
    func_020bc890(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        case 1:
            func_ov010_021fe970(arg0, sp0);
            if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
                return;
            }
            func_0202750c(arg0 + 0xC);
            return;
        case 2:
            func_ov010_021fea10(arg0, sp0);
            return;
        case 3:
            func_ov010_021ff680(arg0, sp0);
            return;
        case 4:
            func_ov010_021fea10(arg0, sp0);
        /* fallthrough */
            return;
    }
}
