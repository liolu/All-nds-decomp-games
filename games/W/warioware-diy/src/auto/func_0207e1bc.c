#include "m2c.h"

M2C_UNK func_0207e16c();                      /* extern */
M2C_UNK func_02082b30();                      /* extern */
extern M2C_UNK data_021d4680;

void func_0207e1bc(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_021d4680, void **, 4), void **, 0xA4);
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        func_02082b30(temp_r4);
    }
    func_0207e16c(temp_r4);
}
