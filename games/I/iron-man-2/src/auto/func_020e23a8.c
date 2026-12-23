/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd74();                      /* extern */
extern M2C_UNK data_0219426c;

void *func_020e23a8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219426c;
    func_0203fd74(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
