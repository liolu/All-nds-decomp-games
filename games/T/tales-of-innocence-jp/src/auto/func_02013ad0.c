/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014520();                            /* extern */
extern M2C_UNK data_02080434;

void *func_02013ad0(void *arg0) {
    func_02014520();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080434;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
