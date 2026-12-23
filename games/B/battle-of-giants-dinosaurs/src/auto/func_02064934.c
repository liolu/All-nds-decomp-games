/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02064a9c();                            /* extern */
extern M2C_UNK data_020b755c;

void *func_02064934(void *arg0) {
    func_02064a9c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b755c;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    return arg0;
}
