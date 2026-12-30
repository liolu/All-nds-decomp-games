#include "m2c.h"

M2C_UNK func_02027f58();                      /* extern */
M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov018_02200c54();     /* extern */

void func_ov018_02200624(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x458);
    func_02027f58(arg0 + 0xC);
    func_020be934(sp0);
    func_ov018_02200c54(arg0, sp0);
    func_020285a8(arg0 + 0xC);
}
