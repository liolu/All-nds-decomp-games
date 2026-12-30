#include "m2c.h"

M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov021_021fdf2c();                /* extern */
M2C_UNK func_ov021_021fdfc0();                /* extern */
M2C_UNK func_ov021_021fe0cc();                /* extern */
M2C_UNK func_ov021_021fe0dc();                /* extern */
M2C_UNK func_ov021_021fe13c();     /* extern */
M2C_UNK func_ov021_021fe218();     /* extern */

void func_ov021_021fd5b0(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bcb7c(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x300);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov021_021fdfc0(arg0);
            func_02089a44(arg0 + 0x4F8);
            func_ov021_021fe13c(arg0, sp0);
            return;
        case 1:
            func_ov021_021fdf2c(arg0);
            func_02089a44(arg0 + 0x4F8);
            func_ov021_021fe0cc(arg0);
            func_ov021_021fe218(arg0, sp0);
            func_ov021_021fe0dc(arg0);
            return;
    }
}
