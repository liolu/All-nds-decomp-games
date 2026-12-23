/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02014920();                            /* extern */
extern M2C_UNK data_020b1980;

void *func_02014944(void *arg0) {
    func_02014920();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1980;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
