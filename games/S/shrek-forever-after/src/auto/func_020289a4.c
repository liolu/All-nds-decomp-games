/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202bc84();                            /* extern */
extern M2C_UNK data_0210d274;

void *func_020289a4(void *arg0, void *arg1) {
    func_0202bc84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210d274;
    M2C_FIELD(arg0, s32 *, 0x60)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x64)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
