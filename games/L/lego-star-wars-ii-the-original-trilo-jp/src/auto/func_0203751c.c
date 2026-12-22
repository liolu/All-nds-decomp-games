/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02015800();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fe554;
extern M2C_UNK data_02109840;

void *func_0203751c(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe554;
    temp_r2                        = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 8)                           = (s32) (M2C_FIELD(temp_r2, s32 *, 8) | 2);
        M2C_FIELD(arg0, void **, 0x1C)                         = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0x1B1) = 0;
    }
    if (M2C_FIELD(&data_02109840, s32 *, 0x6C) != 0) {
        func_02015800(M2C_FIELD(arg0, void **, 0x10));
    }
    func_0205da90(arg0);
    return arg0;
}
