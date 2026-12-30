#include "m2c.h"

M2C_UNK func_0208dd4c(); /* extern */
extern M2C_UNK data_021077c0;
extern u8 data_ov002_02201de0;

void func_ov002_021fcc44(void) {
    if (data_ov002_02201de0 != 1) {
        return;
    }
    func_0208dd4c(&data_021077c0, 0x16, 0);
    data_ov002_02201de0 = 0;
}
