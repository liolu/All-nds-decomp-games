#include "m2c.h"

M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov009_021ff0a4();     /* extern */

void func_ov009_021fdcd4(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x840);
    func_020bd5b8(sp0);
    func_ov009_021ff0a4(arg0, sp0);
}
