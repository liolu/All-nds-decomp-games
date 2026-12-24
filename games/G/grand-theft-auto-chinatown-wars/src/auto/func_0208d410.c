/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_02160ce0;

void *func_0208d410(void *arg0, s32 arg1) {
    func_02073974(arg0, 0x10041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160ce0;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1B)    = 1;
    return arg0;
}
