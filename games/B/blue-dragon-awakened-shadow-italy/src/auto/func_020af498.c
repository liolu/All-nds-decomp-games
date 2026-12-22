#include "m2c.h"

M2C_UNK func_020af18c();              /* extern */
M2C_UNK func_ov000_021c0980();             /* extern */
extern M2C_UNK data_02166774;
extern M2C_UNK data_ov000_021f4d04;

void func_020af498(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == -1) {
        return;
    }
    func_ov000_021c0980(&data_ov000_021f4d04);
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    func_020af18c(&data_02166774, M2C_FIELD(arg0, s16 *, 0x1E));
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
}
