/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02069c4c();                 /* extern */
extern M2C_UNK data_0215ee10;

void *func_02069d60(void *arg0) {
    func_02069c4c(arg0, 0x27);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ee10;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    return arg0;
}
