#include "m2c.h"

M2C_UNK func_0207a2d8();     /* extern */
extern M2C_UNK data_020a85b8;
extern M2C_UNK data_022a55f8;
extern M2C_UNK data_022a5676;

s16 func_02037d1c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB4);
    func_0207a2d8(temp_r4 + 0x11C, &data_022a5676, 0x22);
    M2C_FIELD(temp_r4, u8 *, 7) = (u8) M2C_FIELD(&data_022a55f8, u8 *, 0x7C);
    return M2C_FIELD(&data_020a85b8, s16 *, 2);
}
