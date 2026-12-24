#include "m2c.h"

M2C_UNK func_02026ebc();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov033_021fdb5c();     /* extern */

void func_ov033_021fd2d0(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x59C);
    func_02026ebc(arg0 + 0xC);
    func_020bc890(sp0);
    func_ov033_021fdb5c(arg0, sp0);
}
