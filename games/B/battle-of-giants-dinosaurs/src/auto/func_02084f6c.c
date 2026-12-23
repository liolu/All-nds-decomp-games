/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d1f0();                            /* extern */
M2C_UNK func_02084fc4();                      /* extern */
M2C_UNK func_02085060();                      /* extern */
extern M2C_UNK data_020ba8b0;

void *func_02084f6c(void *arg0) {
    func_0206d1f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba8b0;
    func_02084fc4(arg0 + 0x68);
    func_02085060(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    return arg0;
}
