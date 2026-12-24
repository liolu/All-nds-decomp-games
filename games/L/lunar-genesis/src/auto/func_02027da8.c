/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020acabc;
extern M2C_UNK data_020b16ec;
extern M2C_UNK data_020b22ec;

void func_02027da8(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_020b16ec, s32 *, 0xA0) = arg0;
    M2C_FIELD(&data_020b22ec, s16 *, 8)    = arg1;
    M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0xA1;
}
