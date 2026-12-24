#include "m2c.h"

M2C_UNK func_02026ebc();                      /* extern */
M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov018_021fd704();     /* extern */

void func_ov018_021fd0d4(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x458);
    func_02026ebc(arg0 + 0xC);
    func_020bc890(sp0);
    func_ov018_021fd704(arg0, sp0);
    func_0202750c(arg0 + 0xC);
}
