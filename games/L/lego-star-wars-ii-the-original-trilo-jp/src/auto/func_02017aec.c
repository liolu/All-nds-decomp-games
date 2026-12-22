/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200f3c0();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fd550;

void *func_02017aec(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd550;
    temp_r2                        = M2C_FIELD(arg0, void **, 0x1CC);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 8)     = (u8) (M2C_FIELD(temp_r2, u8 *, 8) + 1);
        M2C_FIELD(arg0, void **, 0x1CC) = NULL;
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0x1D0);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, u8 *, 8)   = (u8) (M2C_FIELD(temp_r2_2, u8 *, 8) + 1);
        M2C_FIELD(arg0, void **, 0x1D0) = NULL;
    }
    func_0200f3c0(arg0);
    func_0205da90(arg0);
    return arg0;
}
