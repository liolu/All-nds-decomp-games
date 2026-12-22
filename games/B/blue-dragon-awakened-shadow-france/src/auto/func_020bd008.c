#include "m2c.h"

M2C_UNK func_020bcfd4();                            /* extern */
s32 func_ov000_02174f94();               /* extern */
M2C_UNK func_ov000_02175318();     /* extern */
M2C_UNK func_ov000_02175348();     /* extern */
M2C_UNK func_ov000_02175378();     /* extern */
extern s32 data_ov000_021ee0d8;

void func_020bd008(s32 *arg0, void *arg1) {
    func_020bcfd4();
    *arg0 = func_ov000_02174f94(data_ov000_021ee0d8, arg1);
    func_ov000_02175348(data_ov000_021ee0d8, *arg0, 1);
    func_ov000_02175318(data_ov000_021ee0d8, *arg0, 1);
    if ((s32) M2C_FIELD(arg1, s32 *, 0x14) < 0xFF000) {
        return;
    }
    func_ov000_02175378(data_ov000_021ee0d8, *arg0, 1);
}
