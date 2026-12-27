#include "m2c.h"

M2C_UNK func_02023408();                            /* extern */

void func_02023398(void *arg0, s16 arg1, s16 arg2) {
    func_02023408();
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D)  = 1;
    M2C_FIELD(arg0, s8 *, 0x7C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = arg1;
    M2C_FIELD(arg0, s16 *, 0x82) = arg2;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s16 *, 0x8E) = -1;
    M2C_FIELD(arg0, s8 *, 0x8C)  = 0x40;
}
