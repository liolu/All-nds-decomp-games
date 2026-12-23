/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
M2C_UNK func_0201d14c();                      /* extern */
M2C_UNK func_0202d8e0();                 /* extern */
extern M2C_UNK data_020a10dc;

void *func_0201d098(void *arg0) {
    func_0202d8e0(arg0, 0x4B00);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a10dc;
    func_0201d14c(arg0 + 0x1B8);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xF56;
    M2C_FIELD(arg0, s32 *, 0x34) = 0xF;
    func_02001cb8(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s16 *, 0x5E)  = 0x9C4;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0xFFFFF556;
    M2C_FIELD(arg0, s32 *, 0x54)  = 0xFFFFF556;
    M2C_FIELD(arg0, s16 *, 0x52)  = 0x9C4;
    M2C_FIELD(arg0, s32 *, 0x4C)  = 0x1FFFFEAAC;
    M2C_FIELD(arg0, s32 *, 0x48)  = 0x1FFFFEAAC;
    M2C_FIELD(arg0, s32 *, 4)     = 1;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s16 *, 0x1F0) = 0;
    return arg0;
}
