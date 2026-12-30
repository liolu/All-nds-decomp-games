#include "m2c.h"

M2C_UNK func_02027934();                      /* extern */
M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov018_021fe214();     /* extern */

void func_ov018_021fdbe4(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x458);
    func_02027934(arg0 + 0xC);
    func_020bd5b8(sp0);
    func_ov018_021fe214(arg0, sp0);
    func_02027f84(arg0 + 0xC);
}
