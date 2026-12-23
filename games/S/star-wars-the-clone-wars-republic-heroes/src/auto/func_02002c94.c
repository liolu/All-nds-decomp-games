/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020685f4;

s32 func_02002c94(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xC), u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
        return 0;
    }
    return 1;
}
