#include "m2c.h"

M2C_UNK func_021223c4(M2C_UNK);                     /* extern */
extern M2C_UNK data_022bc140;

void func_02122390(void) {
    if (M2C_FIELD(&data_022bc140, u8 *, 2) & 1) {
        return;
    }
    func_021223c4(1);
    M2C_FIELD(&data_022bc140, u8 *, 2) = (u8) (M2C_FIELD(&data_022bc140, u8 *, 2) | 7);
}
