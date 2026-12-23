/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4b8();                      /* extern */
M2C_UNK func_0202bce0();              /* extern */
M2C_UNK func_0203fc20();                      /* extern */
extern M2C_UNK data_02111fec;

void *func_0204770c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111fec;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x60)    = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_0202bce0(arg0 + 0x10, arg0 + 4);
    func_0202b4b8(arg0 + 0x1C);
    func_0202b4b8(arg0 + 0x28);
    func_0202b4b8(arg0 + 0x3C);
    func_0203fc20(arg0);
    return arg0;
}
