/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200338c();                      /* extern */
M2C_UNK func_020c8be4();                      /* extern */
extern M2C_UNK data_02158bdc;

void *func_0200372c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158bdc;
    func_0200338c(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_020c8be4(arg0 + 0x78);
    M2C_FIELD(arg0, s8 *, 0xD0) = 1;
    return arg0;
}
