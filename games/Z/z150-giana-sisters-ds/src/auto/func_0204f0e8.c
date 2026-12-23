/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e968();                      /* extern */
M2C_UNK func_0204eb1c();                            /* extern */
extern M2C_UNK data_020607b8;
extern M2C_UNK data_02060818;

void *func_0204f0e8(void *arg0) {
    void *temp_r1;

    func_0204eb1c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060818;
    temp_r1                        = arg0 + 0xD8;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(temp_r1, void **, 8) = (void *) (temp_r1 + 4);
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    func_0204e968(arg0 + 0xE4);
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_020607b8;
    func_0204e968(arg0 + 0x14C);
    M2C_FIELD(arg0, M2C_UNK **, 0x14C) = &data_020607b8;
    M2C_FIELD(arg0, s8 *, 0x148)       = 0;
    M2C_FIELD(arg0, s8 *, 0x1B0)       = 0;
    return arg0;
}
