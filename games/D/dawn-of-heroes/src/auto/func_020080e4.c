/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008b3c();                      /* extern */
M2C_UNK func_02015210();                            /* extern */
extern M2C_UNK data_020a0884;

void *func_020080e4(void *arg0) {
    func_02015210();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a0884;
    func_02008b3c(arg0 + 0x20);
    func_02008b3c(arg0 + 0x2C);
    func_02008b3c(arg0 + 0x38);
    func_02008b3c(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    return arg0;
}
