/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e6a0();                            /* extern */
extern M2C_UNK data_020b7e94;

void *func_02071e18(void *arg0) {
    func_0206e6a0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7e94;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    return arg0;
}
