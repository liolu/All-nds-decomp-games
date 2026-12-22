/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d868();    /* extern */
M2C_UNK func_020618d8();    /* extern */
M2C_UNK func_0209b388();                      /* extern */
extern M2C_UNK data_020fff48;

void *func_0209b2bc(void *arg0) {
    func_020618d8(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fff48;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x80000000;
    M2C_FIELD(arg0, s8 *, 0x40)    = 5;
    M2C_FIELD(arg0, s8 *, 0x41)    = -1;
    M2C_FIELD(arg0, s8 *, 0x42)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x50)    = 0;
    M2C_FIELD(arg0, s16 *, 0x252)  = 0;
    func_0205d868(arg0 + 0x14, 0, 8);
    func_0205d868(arg0 + 0x1C, 0, 8);
    func_0205d868(arg0 + 0x24, 0, 8);
    func_0205d868(arg0 + 0x51, 0, 0x200);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x12C;
    func_0209b388(arg0);
    return arg0;
}
