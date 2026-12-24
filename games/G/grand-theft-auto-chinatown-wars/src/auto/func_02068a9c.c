/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538d0();                            /* extern */
extern M2C_UNK data_021e1040;

void func_02068a9c(void *arg0) {
    void *temp_r2;

    func_020538d0();
    M2C_FIELD(arg0, s8 *, 0xB0)        = 1;
    M2C_FIELD(&data_021e1040, s8 *, 2) = 1;
    temp_r2                            = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    }
}
