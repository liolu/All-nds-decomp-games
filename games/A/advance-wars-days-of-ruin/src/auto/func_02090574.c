#include "m2c.h"

M2C_UNK func_0202d994();     /* extern */
s32 func_020904c4();                                /* extern */
extern M2C_UNK data_02157830;
extern M2C_UNK data_02157838;

void func_02090574(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_02157830, s32 *, 8) == 0) {
        return;
    }
    temp_r0 = func_020904c4();
    func_0202d994(&data_02157838, 0, temp_r0);
    func_0202d994(&data_02157838, 1, temp_r0);
}
