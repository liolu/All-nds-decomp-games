/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e652c();                            /* extern */
extern M2C_UNK data_021944ac;

void *func_020e65d8(void *arg0, s16 arg1) {
    func_020e652c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021944ac;
    M2C_FIELD(arg0, s16 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x19;
    return arg0;
}
