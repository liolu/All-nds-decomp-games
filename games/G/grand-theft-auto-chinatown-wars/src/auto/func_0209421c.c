/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020930b4();                 /* extern */
extern M2C_UNK data_02161574;

void *func_0209421c(void *arg0, s32 arg1) {
    func_020930b4(arg0, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161574;
    M2C_FIELD(arg0, s32 *, 0x84)   = arg1;
    return arg0;
}
