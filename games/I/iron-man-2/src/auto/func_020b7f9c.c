/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
extern M2C_UNK data_0218f9e4;
extern M2C_UNK data_0218fa00;

void *func_020b7f9c(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218f9e4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218fa00;
    temp_r0                        = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    temp_r0_2                      = arg0 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    temp_r0_3                      = arg0 + 0x28;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
    temp_r0_4                      = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
    temp_r0_5                      = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(temp_r0_5, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
    return arg0;
}
