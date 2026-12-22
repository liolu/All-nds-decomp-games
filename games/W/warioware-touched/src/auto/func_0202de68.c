/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_ov034_02288c94;
extern M2C_UNK func_0200fd74;
extern M2C_UNK func_0200fda8;

void *func_0202de68(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov034_02288c94;
    func_02092d64(arg0 + 0x130, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    M2C_FIELD(arg0, s8 *, 0x190)  = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    return arg0;
}
