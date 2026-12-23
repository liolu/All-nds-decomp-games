/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce3a0;

void func_02080e18(s32 arg0) {
    M2C_FIELD(&data_020ce220, s32 *, 0x68) = arg0;
    M2C_FIELD(&data_020ce3a0, s32 *, 0x24) = arg0;
}
