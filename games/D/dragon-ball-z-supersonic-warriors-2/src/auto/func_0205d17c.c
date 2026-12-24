/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern u8 data_020d6228;
extern M2C_UNK func_0205d0f0;

void func_0205d17c(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r4;

    temp_r4                           = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r4, void **, 0)    = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 4), 0, 0, 0, 0x100, 0x10, 0x100, 0x10);
    temp_r1                           = M2C_FIELD(temp_r4, void **, 0);
    M2C_FIELD(temp_r1, s32 *, 0x3C)   = 0;
    temp_r2                           = temp_r1 + 0x3C;
    M2C_FIELD(temp_r2, s32 *, 4)      = 0;
    M2C_FIELD(temp_r2, s32 *, 8)      = 0x32000;
    M2C_FIELD(temp_r4, s16 *, 0x18)   = (s16) data_020d6228;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0205d0f0;
    M2C_FIELD(arg0, s16 *, 0x20)      = 2;
}
