/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c2630();                             /* extern */
extern M2C_UNK data_021156c4;

void func_020cc634(s32 arg0) {
    M2C_FIELD(&data_021156c4, s32 *, 8)    = (s32) (arg0 - 2);
    M2C_FIELD(&data_021156c4, s32 *, 0xC)  = func_020c2630(0x1E);
    M2C_FIELD(&data_021156c4, s32 *, 0x10) = 0x1E;
}
