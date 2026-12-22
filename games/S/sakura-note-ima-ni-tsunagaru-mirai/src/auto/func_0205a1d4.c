#include "m2c.h"

M2C_UNK func_02056fc0();                            /* extern */
M2C_UNK func_0205a2c4();                      /* extern */
extern M2C_UNK data_020a1bf0;

void *func_0205a1d4(void *arg0) {
    func_02056fc0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1bf0;
    func_0205a2c4(arg0);
    M2C_FIELD(arg0, s32 *, 0x3BC) = -1;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x39C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B0) = 1;
    M2C_FIELD(arg0, s32 *, 0x40)  = 1;
    return arg0;
}
