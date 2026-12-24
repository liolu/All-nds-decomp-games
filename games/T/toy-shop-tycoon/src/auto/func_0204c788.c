/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02027174();                         /* extern */
extern M2C_UNK data_0207f6dc;

void *func_0204c788(void *arg0, s32 arg1, u8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207f6dc;
    M2C_FIELD(arg0, u8 *, 4)       = arg2;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_02027174(M2C_FIELD(arg0, s32 *, 8) * 0x54, M2C_FIELD(arg0, u8 *, 4));
    return arg0;
}
