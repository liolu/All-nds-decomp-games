/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d00c8;

void func_02080e50(s32 arg0) {
    M2C_FIELD(&data_020d00c8, s32 *, 0x30) = arg0;
}
