/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();                 /* extern */
extern M2C_UNK data_02161b38;

void *func_0209a980(void *arg0) {
    func_02018438(arg0, 0xA);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161b38;
    M2C_FIELD(arg0, s16 *, 8)      = 0x20;
    return arg0;
}
