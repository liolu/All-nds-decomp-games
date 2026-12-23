/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02084f6c();                            /* extern */
extern M2C_UNK data_020baa44;

void *func_020850d4(void *arg0) {
    func_02084f6c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020baa44;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0x1000;
    return arg0;
}
