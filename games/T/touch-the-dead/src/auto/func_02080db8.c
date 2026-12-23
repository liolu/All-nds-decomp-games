/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;

void func_02080db8(s32 arg0) {
    if (arg0 != M2C_FIELD(&data_020ce220, s32 *, 0x20)) {
        M2C_FIELD(&data_020ce220, s32 *, 0x20) = arg0;
    }
}
