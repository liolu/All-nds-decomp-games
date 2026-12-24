/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_02057518;

void func_02057554(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r4;

    temp_r4                           = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r4, void **, 0xC)  = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 0), 1, 0, 0, 0x100, 0x40, 0x100, 0x40);
    M2C_FIELD(temp_r4, void **, 0x10) = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 4), 1, 0, 0, 0x100, 0x40, 0x100, 0x40);
    M2C_FIELD(temp_r4, void **, 0x14) = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 8), 0, 0, 0, 0x100, 0x20, 0x100, 0x20);
    temp_r0                           = M2C_FIELD(temp_r4, void **, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0xA8000;
    temp_r1                           = temp_r0 + 0x3C;
    M2C_FIELD(temp_r1, s32 *, 4)      = 0x5B000;
    M2C_FIELD(temp_r1, s32 *, 8)      = 0x14000;
    temp_r1_2                         = M2C_FIELD(temp_r4, void **, 0x10);
    M2C_FIELD(temp_r1_2, s32 *, 0x3C) = 0xA8000;
    temp_r1_3                         = temp_r1_2 + 0x3C;
    M2C_FIELD(temp_r1_3, s32 *, 4)    = 0x9C000;
    M2C_FIELD(temp_r1_3, s32 *, 8)    = 0x14000;
    temp_r1_4                         = M2C_FIELD(temp_r4, void **, 0x14);
    M2C_FIELD(temp_r1_4, s32 *, 0x3C) = 0x6F000;
    temp_r1_5                         = temp_r1_4 + 0x3C;
    M2C_FIELD(temp_r1_5, s32 *, 4)    = 0x13000;
    M2C_FIELD(temp_r1_5, s32 *, 8)    = 0x14000;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02057518;
}
