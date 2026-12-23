/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204176c();                      /* extern */
M2C_UNK func_02051568();                      /* extern */
extern M2C_UNK data_0205f710;

void *func_0204078c(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1                            = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0205f710;
    M2C_FIELD(temp_r1, s32 *, 4)       = 0;
    M2C_FIELD(temp_r1, s32 *, 0xC)     = (s32) (temp_r1 + 4);
    temp_r1_2                          = arg0 + 0x14;
    M2C_FIELD(temp_r1_2, s32 *, 4)     = 0;
    M2C_FIELD(temp_r1_2, void **, 0xC) = (void *) (temp_r1_2 + 4);
    temp_r1_3                          = arg0 + 0x24;
    M2C_FIELD(temp_r1_3, void **, 0xC) = (void *) (temp_r1_3 + 4);
    M2C_FIELD(arg0, s32 *, 4)          = 0;
    M2C_FIELD(arg0, s32 *, 0x14)       = 0;
    M2C_FIELD(arg0, s32 *, 0x24)       = 0;
    M2C_FIELD(temp_r1_3, s32 *, 4)     = 0;
    func_02051568(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_0204176c(arg0 + 0x8C);
    return arg0;
}
