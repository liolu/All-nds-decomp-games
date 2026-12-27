/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027410(); /* extern */
s32 func_020276dc();                          /* extern */
M2C_UNK func_020277a8();                      /* extern */
M2C_UNK func_02027ec8();                      /* extern */
extern s32 data_ov003_022b1240;
extern M2C_UNK func_ov003_022913cc;

void func_ov003_022910fc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C4C) = 0;
    func_02027ec8(arg0 + 0x1C34);
    func_02027ec8(arg0 + 0x1A54);
    if (M2C_FIELD(arg0, s32 *, 0x1018) == 1) {
        data_ov003_022b1240 = 1;
    } else {
        data_ov003_022b1240 = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1BE0) != 0) && (func_020276dc(arg0 + 0x1B74) == 0)) {
        return;
    }
    func_02027410(arg0 + 0x1B74, &func_ov003_022913cc, arg0, arg0 + 0x1000, 0x1000, arg1);
    func_020277a8(arg0 + 0x1B74);
}
