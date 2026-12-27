#include "m2c.h"

M2C_UNK func_021161e4(M2C_UNK);                     /* extern */
extern M2C_UNK data_022caeac;

void func_021161b0(void) {
    if (M2C_FIELD(&data_022caeac, u8 *, 2) & 1) {
        return;
    }
    func_021161e4(1);
    M2C_FIELD(&data_022caeac, u8 *, 2) = (u8) (M2C_FIELD(&data_022caeac, u8 *, 2) | 7);
}
