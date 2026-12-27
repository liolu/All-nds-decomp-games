#include "m2c.h"

M2C_UNK func_0201816c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020181e4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020245cc();                            /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_02183a7c;
extern M2C_UNK data_0219b474;

void *func_020243bc(void *arg0) {
    void *temp_r4;

    func_020245cc(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02183a7c;
    temp_r4                        = arg0 + 0x16B0;
    M2C_FIELD(arg0, s32 *, 0x16A8) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s8 *, 0x16AC)  = 0;
    func_0201816c(temp_r4, 0, 0, 0, 0, 0);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -4;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x16B0)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    func_020181e4(arg0 + 0x16B0, &data_0219b474, 0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x16A8);
    return arg0;
}
