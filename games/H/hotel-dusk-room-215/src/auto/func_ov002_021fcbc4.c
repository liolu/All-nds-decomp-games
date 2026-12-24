#include "m2c.h"

M2C_UNK func_0208dc80(); /* extern */
extern M2C_UNK data_02107740;
extern u8 data_ov002_02201d60;

void func_ov002_021fcbc4(void) {
    if (data_ov002_02201d60 != 1) {
        return;
    }
    func_0208dc80(&data_02107740, 0x16, 0);
    data_ov002_02201d60 = 0;
}
