#include "m2c.h"

M2C_UNK func_020da184();          /* extern */
M2C_UNK func_ov000_021c2994(); /* extern */
extern M2C_UNK data_02101580;
extern u8 data_02167218;
extern M2C_UNK data_02167260;

void func_020d9cf8(void) {
    if (data_02167218 != 0) {
        return;
    }
    data_02167218 = 1;
    func_020da184(&data_02167260, 0);
    func_ov000_021c2994(&data_02101580, 0x45, 0x4650);
}
