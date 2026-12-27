#include "m2c.h"

M2C_UNK func_ov008_021aa4f8();                /* extern */
M2C_UNK func_ov008_021b1ae8();                /* extern */
extern M2C_UNK data_020e9504;

void func_ov008_021aa548(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020e9504, void **, 4), void **, 0xA4);
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        func_ov008_021b1ae8(temp_r4);
    }
    func_ov008_021aa4f8(temp_r4);
}
