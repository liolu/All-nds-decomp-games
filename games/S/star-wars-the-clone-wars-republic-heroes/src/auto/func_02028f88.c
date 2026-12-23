/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c908();                        /* extern */
extern M2C_UNK func_020685f4;

s32 func_02028f88(void *arg0) {
    if (func_0206c908(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4), 1) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
        return 0;
    }
    return 1;
}
