/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203c260();                            /* extern */
extern M2C_UNK data_020d125c;

void *func_02038c58(void *arg0) {
    func_0203c260();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d125c;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    return arg0;
}
