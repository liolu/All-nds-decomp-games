/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205573c();                            /* extern */
extern M2C_UNK data_020b5c14;
extern s32 data_020b5ca4;

void *func_02055780(void *arg0) {
    func_0205573c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b5c14;
    M2C_FIELD(arg0, s32 *, 0x20)   = (s32) data_020b5ca4;
    return arg0;
}
