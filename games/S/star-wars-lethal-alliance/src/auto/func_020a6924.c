#include "m2c.h"

M2C_UNK func_02067cb4();    /* extern */
extern s32 data_020e1b1c;
extern s32 data_020e1b28;

void *func_020a6924(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) data_020e1b28;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02067cb4(arg0 + 0x20, 0, 4);
    return arg0;
}
