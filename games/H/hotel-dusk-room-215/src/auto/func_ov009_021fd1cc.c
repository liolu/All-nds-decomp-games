#include "m2c.h"

M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov009_021fe59c();     /* extern */

void func_ov009_021fd1cc(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x840);
    func_020bc890(sp0);
    func_ov009_021fe59c(arg0, sp0);
}
