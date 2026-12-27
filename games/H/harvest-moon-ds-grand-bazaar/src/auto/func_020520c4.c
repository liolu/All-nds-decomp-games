#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
extern M2C_UNK data_02164f78;
extern M2C_UNK data_0225f318;

void func_020520c4(void) {
    if (M2C_FIELD(&data_02164f78, s32 *, 4) != 3) {
        return;
    }
    if (M2C_FIELD(&data_0225f318, s16 *, 0x20) == 0) {
        return;
    }
    func_01ffcec4(1, 0);
    M2C_FIELD(&data_0225f318, s16 *, 0x20) = 0;
}
