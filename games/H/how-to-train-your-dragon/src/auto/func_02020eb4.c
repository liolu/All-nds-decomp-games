/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020239d4();                            /* extern */
extern M2C_UNK data_020e9918;

void *func_02020eb4(void *arg0, void *arg1) {
    func_020239d4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e9918;
    M2C_FIELD(arg0, s32 *, 0x60)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x64)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
