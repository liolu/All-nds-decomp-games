/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005e10();                            /* extern */
extern M2C_UNK data_020a0790;

void *func_02005e54(void *arg0) {
    func_02005e10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0790;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s16 *, 0x32)   = 0;
    M2C_FIELD(arg0, s16 *, 0x34)   = 0;
    M2C_FIELD(arg0, s16 *, 0x36)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 1;
    return arg0;
}
