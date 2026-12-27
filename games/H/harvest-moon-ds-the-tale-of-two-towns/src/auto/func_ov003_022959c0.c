#include "m2c.h"

M2C_UNK func_ov003_022671a8(); /* extern */
extern M2C_UNK data_ov003_022b1350;
extern M2C_UNK func_ov003_022966a4;

void func_ov003_022959c0(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022b1350, void **, 0xC), s32 *, 0x18) == 0) {
        return;
    }
    func_ov003_022671a8(arg0, *arg1, 0, 0, &func_ov003_022966a4, 0);
}
