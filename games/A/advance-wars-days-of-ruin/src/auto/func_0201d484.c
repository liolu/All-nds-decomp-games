#include "m2c.h"

M2C_UNK func_0201d434();                      /* extern */
M2C_UNK func_020250d0();                      /* extern */
extern M2C_UNK data_0212dca4;

void func_0201d484(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0212dca4, void **, 4), void **, 0xA4);
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        func_020250d0(temp_r4);
    }
    func_0201d434(temp_r4);
}
