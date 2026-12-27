#include "m2c.h"

M2C_UNK func_0212d3a4(M2C_UNK);                     /* extern */
extern M2C_UNK data_022c6d40;

void func_0212d370(void) {
    if (M2C_FIELD(&data_022c6d40, u8 *, 2) & 1) {
        return;
    }
    func_0212d3a4(1);
    M2C_FIELD(&data_022c6d40, u8 *, 2) = (u8) (M2C_FIELD(&data_022c6d40, u8 *, 2) | 7);
}
