/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02051f34();                      /* extern */
extern M2C_UNK data_020aae44;
extern M2C_UNK data_020ab2b8;

void *func_02069d50(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)           = 0;
    M2C_FIELD(arg0, s32 *, 4)           = -1;
    M2C_FIELD(arg0, s32 *, 8)           = 0;
    M2C_FIELD(arg0, s32 *, 0xC)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2010) = &data_020aae44;
    M2C_FIELD(arg0, M2C_UNK **, 0x2010) = &data_020ab2b8;
    M2C_FIELD(arg0, s32 *, 0x205C)      = -1;
    func_02051f34(arg0 + 0x2014);
    return arg0;
}
