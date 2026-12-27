#include "m2c.h"

M2C_UNK func_021086bc();                      /* extern */
M2C_UNK func_0210fcbc();                      /* extern */
extern M2C_UNK data_02279d24;

void func_0210870c(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_02279d24, void **, 4), void **, 0xA4);
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        func_0210fcbc(temp_r4);
    }
    func_021086bc(temp_r4);
}
