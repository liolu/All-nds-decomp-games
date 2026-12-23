/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020cb8();                            /* extern */
extern M2C_UNK data_021821c4;

void *func_020258cc(void *arg0, s32 arg1, s32 arg2) {
    func_02020cb8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021821c4;
    M2C_FIELD(arg0, s32 *, 0x6C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s8 *, 0x21)    = 0;
    return arg0;
}
