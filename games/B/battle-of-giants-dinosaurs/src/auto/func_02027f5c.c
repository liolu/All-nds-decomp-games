/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008360();                      /* extern */
M2C_UNK func_02010c78();              /* extern */
M2C_UNK func_0202805c();                      /* extern */
M2C_UNK func_02028108();                      /* extern */
M2C_UNK func_020640c0();                            /* extern */
extern M2C_UNK data_020b47f0;

void *func_02027f5c(void *arg0) {
    func_020640c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b47f0;
    func_0202805c(arg0 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x4B;
    M2C_FIELD(arg0, s8 *, 0xA4)  = 1;
    func_02008360(arg0 + 0xA8);
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    func_02028108(arg0 + 0xB8);
    func_02010c78(arg0 + 0xDC, arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x80) = arg0;
    return arg0;
}
