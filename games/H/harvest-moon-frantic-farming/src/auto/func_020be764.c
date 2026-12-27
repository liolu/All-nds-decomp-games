#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_0201373c();                      /* extern */
M2C_UNK func_020175ec();                /* extern */
extern M2C_UNK data_020e05d8;
extern M2C_UNK data_020eb56c;
extern M2C_UNK data_020eb594;
extern M2C_UNK data_020eb5a4;

void *func_020be764(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020eb56c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020eb594;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_020eb5a4;
    temp_r0                           = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x08000001);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e05d8;
    func_0201373c(arg0);
    func_02010da8(arg0);
    return arg0;
}
