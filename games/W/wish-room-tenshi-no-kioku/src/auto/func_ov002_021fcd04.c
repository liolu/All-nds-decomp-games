#include "m2c.h"

M2C_UNK func_0208dd4c(); /* extern */
extern M2C_UNK data_021077c0;
extern M2C_UNK data_ov002_02201de0;

void func_ov002_021fcd04(void) {
    if (M2C_FIELD(&data_ov002_02201de0, u8 *, 1) != 1) {
        return;
    }
    func_0208dd4c(&data_021077c0, 0x17, 0);
    M2C_FIELD(&data_ov002_02201de0, u8 *, 1) = 0U;
}
