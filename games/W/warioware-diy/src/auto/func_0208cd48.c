#include "m2c.h"

M2C_UNK func_0208d180();                            /* extern */
extern M2C_UNK data_021d32f4;

void func_0208cd48(void) {
    if (M2C_FIELD(&data_021d32f4, s32 *, 0x48) == 0) {
        return;
    }
    if (M2C_FIELD(&data_021d32f4, s32 *, 0x4C) != 1) {
        return;
    }
    func_0208d180();
}
