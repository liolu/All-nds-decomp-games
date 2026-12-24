/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020816f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_020b3054;

void *func_0202f7a8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x6A4) = (s32) M2C_FIELD(arg1, s32 *, 0x6A4);
    M2C_FIELD(arg0, s32 *, 0x6A8) = func_020816f8(0, -1, 0x10000);
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    data_020b3054 += 1;
    M2C_FIELD(arg0, s32 *, 0x1B0C)   = (s32) M2C_FIELD(arg1, s32 *, 0x1B0C);
    M2C_FIELD(arg0, void **, 0x1B10) = arg1;
    return arg0;
}
