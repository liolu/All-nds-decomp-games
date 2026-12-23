/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c77c();                      /* extern */
M2C_UNK func_0204c86c();                            /* extern */
extern M2C_UNK data_02060478;
extern M2C_UNK data_020604d8;

void *func_0204ccc8(void *arg0) {
    void *temp_r1;

    func_0204c86c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020604d8;
    temp_r1                        = arg0 + 0xA8;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(temp_r1, void **, 8) = (void *) (temp_r1 + 4);
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    func_0204c77c(arg0 + 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_02060478;
    func_0204c77c(arg0 + 0x104);
    M2C_FIELD(arg0, M2C_UNK **, 0x104) = &data_02060478;
    M2C_FIELD(arg0, s8 *, 0x100)       = 0;
    M2C_FIELD(arg0, s8 *, 0x150)       = 0;
    return arg0;
}
