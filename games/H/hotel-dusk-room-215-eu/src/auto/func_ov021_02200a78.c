#include "m2c.h"

M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov021_022013f4();                /* extern */
M2C_UNK func_ov021_02201488();                /* extern */
M2C_UNK func_ov021_02201594();                /* extern */
M2C_UNK func_ov021_022015a4();                /* extern */
M2C_UNK func_ov021_02201604();     /* extern */
M2C_UNK func_ov021_022016e0();     /* extern */

void func_ov021_02200a78(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020be934(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x300);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov021_02201488(arg0);
            func_0208ae08(arg0 + 0x4F8);
            func_ov021_02201604(arg0, sp0);
            return;
        case 1:
            func_ov021_022013f4(arg0);
            func_0208ae08(arg0 + 0x4F8);
            func_ov021_02201594(arg0);
            func_ov021_022016e0(arg0, sp0);
            func_ov021_022015a4(arg0);
            return;
    }
}
