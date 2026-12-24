#include "m2c.h"

M2C_UNK func_020bd614();                            /* extern */
extern M2C_UNK data_022bafa8;

void func_02096088(void) {
    if (M2C_FIELD(&data_022bafa8, s32 *, 0x1C) == 0) {
        return;
    }
    func_020bd614();
    M2C_FIELD(&data_022bafa8, s32 *, 0x1C) = 0;
}
