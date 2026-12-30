#include "m2c.h"

M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov010_021ff34c();     /* extern */
M2C_UNK func_ov010_021ff3ec();     /* extern */
M2C_UNK func_ov010_0220005c();     /* extern */

void func_ov010_021fe120(void *arg0) {
    s32 sp0[16];
    s16 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x690);
    func_020bd5b8(sp0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r0) {
        case 1:
            func_ov010_021ff34c(arg0, sp0);
            if (M2C_FIELD(arg0, u8 *, 0x2ED) == 0) {
                return;
            }
            func_02027f84(arg0 + 0xC);
            return;
        case 2:
            func_ov010_021ff3ec(arg0, sp0);
            return;
        case 3:
            func_ov010_0220005c(arg0, sp0);
            return;
        case 4:
            func_ov010_021ff3ec(arg0, sp0);
        /* fallthrough */
            return;
    }
}
