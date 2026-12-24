/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b16ec;
extern M2C_UNK data_020b22ec;

void func_02023220(s16 arg0, s16 arg1, s16 arg2, s8 arg3) {
    M2C_FIELD(&data_020b22ec, s16 *, 8)    = arg0;
    M2C_FIELD(&data_020b22ec, s16 *, 0xC)  = arg1;
    M2C_FIELD(&data_020b22ec, s16 *, 0xE)  = arg2;
    M2C_FIELD(&data_020b16ec, s8 *, 0xC0A) = arg3;
}
