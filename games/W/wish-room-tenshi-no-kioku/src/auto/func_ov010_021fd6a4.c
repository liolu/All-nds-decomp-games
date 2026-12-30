#include "m2c.h"

M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov010_021fe9f0();     /* extern */
M2C_UNK func_ov010_021fea90();     /* extern */
M2C_UNK func_ov010_021ff700();     /* extern */

void func_ov010_021fd6a4(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x690);
    func_020bcb7c(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        case 1:
            func_ov010_021fe9f0(arg0, sp0);
            if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
                return;
            }
            func_020275ec(arg0 + 0xC);
            return;
        case 2:
            func_ov010_021fea90(arg0, sp0);
            return;
        case 3:
            func_ov010_021ff700(arg0, sp0);
            return;
        case 4:
            func_ov010_021fea90(arg0, sp0);
        /* fallthrough */
            return;
    }
}
