#include "m2c.h"

M2C_UNK func_0201dd20(s32);                         /* extern */
M2C_UNK func_02021244(void *);                      /* extern */
extern M2C_UNK data_02034f5c;

void *func_020212d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034f5c;
    func_0201dd20(arg0 + 0xC);
    func_02021244(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    return arg0;
}
