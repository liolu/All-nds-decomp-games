#include "m2c.h"

void func_ov000_021c29c0();
extern M2C_UNK data_ov000_021d5c20;

s32 func_ov000_021ce60c(s32 arg0) {
    func_ov000_021c29c0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d5c20;
    M2C_FIELD(arg0, s16 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s16 *, 0xBC6) = 0;
    M2C_FIELD(arg0, s16 *, 0xBC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xBCA) = -1;
    M2C_FIELD(arg0, s8 *, 0xBCB) = 0;
    M2C_FIELD(arg0, s8 *, 0xBCD) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x9B5) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B6) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B7) = 0;
    M2C_FIELD(arg0, s32 *, 0x988) = 0;
    M2C_FIELD(arg0, s32 *, 0x98C) = 0;
    return arg0;
}
