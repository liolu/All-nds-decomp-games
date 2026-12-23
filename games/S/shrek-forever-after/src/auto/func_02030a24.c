/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202bc84();                            /* extern */
extern M2C_UNK data_0210db64;

void *func_02030a24(void *arg0, s32 arg1, s32 arg2) {
    func_0202bc84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210db64;
    M2C_FIELD(arg0, s32 *, 0x60)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x64)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
