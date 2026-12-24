#include "m2c.h"

M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov021_021fdeac();                /* extern */
M2C_UNK func_ov021_021fdf40();                /* extern */
M2C_UNK func_ov021_021fe04c();                /* extern */
M2C_UNK func_ov021_021fe05c();                /* extern */
M2C_UNK func_ov021_021fe0bc();     /* extern */
M2C_UNK func_ov021_021fe198();     /* extern */

void func_ov021_021fd530(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bc890(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x300);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov021_021fdf40(arg0);
            func_020895f4(arg0 + 0x4F8);
            func_ov021_021fe0bc(arg0, sp0);
            return;
        case 1:
            func_ov021_021fdeac(arg0);
            func_020895f4(arg0 + 0x4F8);
            func_ov021_021fe04c(arg0);
            func_ov021_021fe198(arg0, sp0);
            func_ov021_021fe05c(arg0);
            return;
    }
}
