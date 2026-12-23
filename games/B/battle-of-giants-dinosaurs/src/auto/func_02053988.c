/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053970();                            /* extern */
extern M2C_UNK data_020b5940;

void *func_02053988(void *arg0) {
    func_02053970();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b5940;
    M2C_FIELD(arg0, s32 *, 0x814)  = 0;
    return arg0;
}
