#include "m2c.h"

M2C_UNK func_02026f9c();                      /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov033_021fdbdc();     /* extern */

void func_ov033_021fd350(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x59C);
    func_02026f9c(arg0 + 0xC);
    func_020bcb7c(sp0);
    func_ov033_021fdbdc(arg0, sp0);
}
