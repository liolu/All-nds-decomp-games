/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_02160f88;

void *func_02087fa0(void *arg0, s32 arg1) {
    func_02073974(arg0, 0x10041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160f88;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
    }
    return arg0;
}
