/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce2a0;
extern M2C_UNK data_020ce3a0;

u16 func_020810f4(void) {
    if (M2C_FIELD(&data_020ce220, s32 *, 0xC) == 2) {
        return M2C_FIELD(&data_020ce2a0, u16 *, 0x16);
    }
    return M2C_FIELD(&data_020ce3a0, u16 *, 0x2C);
}
