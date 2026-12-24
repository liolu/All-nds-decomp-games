/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_02056ffc;

void func_020570b0(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r5;

    temp_r5                           = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r5, void **, 4)    = func_0200abdc(M2C_FIELD(temp_r5, s32 *, 0), 0, 0, 0, 0x100, 0x40, 0x100, 0x40);
    temp_r1                           = M2C_FIELD(temp_r5, void **, 4);
    M2C_FIELD(temp_r1, s32 *, 0x3C)   = 0xA6000;
    temp_r2                           = temp_r1 + 0x3C;
    M2C_FIELD(temp_r2, s32 *, 4)      = 0x5B000;
    M2C_FIELD(temp_r2, s32 *, 8)      = 0x1E000;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02056ffc;
}
