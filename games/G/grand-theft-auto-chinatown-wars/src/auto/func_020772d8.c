/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_02160928;

void *func_020772d8(void *arg0, s32 arg1) {
    func_02073974(arg0, 0x1010041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160928;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    return arg0;
}
