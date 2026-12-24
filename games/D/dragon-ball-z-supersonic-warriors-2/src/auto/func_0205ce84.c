/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_0205ccb0;

void func_0205ce84(void *arg0) {
    void *temp_r4;

    temp_r4                           = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r4, s32 *, 0)      = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 8), 1, 0, 0, 0x2D, 0x2A, 0x2D, 0x2A);
    M2C_FIELD(temp_r4, s32 *, 4)      = func_0200abdc(M2C_FIELD(temp_r4, s32 *, 8), 1, 0x40, 0, 0x6D, 0x2A, 0x2D, 0x2A);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0205ccb0;
    M2C_FIELD(arg0, s16 *, 0x20)      = 2;
}
