/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e704();                            /* extern */
extern M2C_UNK data_0210a7e0;

void *func_02005f50(void *arg0) {
    func_0201e704();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210a7e0;
    M2C_FIELD(arg0, s32 *, 0x690)  = 0;
    M2C_FIELD(arg0, s32 *, 0x694)  = 0xE3;
    M2C_FIELD(arg0, s32 *, 0x698)  = 0x74;
    return arg0;
}
