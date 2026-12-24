/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_02160700;

void *func_0208c2b0(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    func_02073974(arg0, 0x1010041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160700;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg4;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s8 *, 0x21)    = arg3;
    M2C_FIELD(arg0, s8 *, 0x22)    = 0;
    return arg0;
}
