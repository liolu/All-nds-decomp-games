#include "m2c.h"

M2C_UNK func_0208dc80(); /* extern */
extern M2C_UNK data_02107740;
extern M2C_UNK data_ov002_02201d60;

void func_ov002_021fcc84(void) {
    if (M2C_FIELD(&data_ov002_02201d60, u8 *, 1) != 1) {
        return;
    }
    func_0208dc80(&data_02107740, 0x17, 0);
    M2C_FIELD(&data_ov002_02201d60, u8 *, 1) = 0U;
}
