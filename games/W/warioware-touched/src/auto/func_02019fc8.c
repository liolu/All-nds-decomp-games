/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02019ea0();                            /* extern */

void func_02019fc8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)    = 0x800;
    M2C_FIELD(arg0, s32 *, 4)    = 0xDDB;
    M2C_FIELD(arg0, s32 *, 8)    = 0x1555;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x190000;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    func_02019ea0();
}
