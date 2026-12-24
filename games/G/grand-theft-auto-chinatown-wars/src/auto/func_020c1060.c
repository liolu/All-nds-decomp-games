/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_02218afc;

void func_020c1060(s32 arg0, s8 arg1) {
    M2C_FIELD(&data_ov000_02218afc, s8 *, 0x10) = arg1;
}
