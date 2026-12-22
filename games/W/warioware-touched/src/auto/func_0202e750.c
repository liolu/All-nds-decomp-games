/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_ov017_0228844c;
extern M2C_UNK func_0200fd74;
extern M2C_UNK func_0200fda8;

void *func_0202e750(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov017_0228844c;
    func_02092d64(arg0 + 0x144, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    M2C_FIELD(arg0, s8 *, 0x130)  = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 5;
    M2C_FIELD(arg0, s16 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 3;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 3;
    M2C_FIELD(arg0, s8 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    return arg0;
}
