/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_ov017_022884b4;
extern M2C_UNK func_0200fd74;
extern M2C_UNK func_0200fda8;

void *func_0202e7e8(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov017_022884b4;
    func_02092d64(arg0 + 0x15C, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    func_02092d64(arg0 + 0x1B4, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s16 *, 0x148) = 0;
    M2C_FIELD(arg0, s16 *, 0x14A) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s8 *, 0x158)  = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    return arg0;
}
