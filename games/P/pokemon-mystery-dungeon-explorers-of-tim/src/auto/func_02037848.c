#include "m2c.h"

M2C_UNK func_0207a2d8();  /* extern */
M2C_UNK func_ov005_022fac40();     /* extern */
extern M2C_UNK data_022a55f8;
extern M2C_UNK data_022a564c;
extern M2C_UNK data_022a5676;

s32 func_02037848(void *arg0) {
    void *temp_r4;

    M2C_FIELD(&data_022a55f8, void **, 0x50) = NULL;
    temp_r4                                  = M2C_FIELD(arg0, void **, 0xB4);
    func_ov005_022fac40(&data_022a564c, temp_r4);
    func_0207a2d8(&data_022a5676, temp_r4 + 0x11C, 0x22);
    M2C_FIELD(&data_022a55f8, u8 *, 0x7C)    = (u8) M2C_FIELD(temp_r4, u8 *, 7);
    M2C_FIELD(&data_022a55f8, void **, 0x50) = arg0;
    M2C_FIELD(&data_022a55f8, s8 *, 0xA8)    = 0;
    if (M2C_FIELD(temp_r4, s16 *, 4) == 0x1A2) {
        M2C_FIELD(&data_022a55f8, s8 *, 0xA8) = 1;
    }
    return 1;
}
