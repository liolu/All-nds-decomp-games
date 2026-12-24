/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();                 /* extern */
extern M2C_UNK data_02161b98;

void *func_0209a964(void *arg0) {
    func_02018438(arg0, 9);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161b98;
    M2C_FIELD(arg0, s16 *, 8)      = 0x20;
    return arg0;
}
