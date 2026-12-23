/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208090c();                            /* extern */
extern M2C_UNK data_020ae974;

void *func_020250bc(void *arg0) {
    func_0208090c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ae974;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0x12C000;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0xE;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
