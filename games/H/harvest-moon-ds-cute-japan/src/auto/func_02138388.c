/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02138460();                            /* extern */

void func_02138388(void *arg0, s32 arg1, s32 arg2) {
    func_02138460();
    M2C_FIELD(arg0, s32 *, 0x658) = arg1;
    M2C_FIELD(arg0, s32 *, 0x65C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x660) = (s32) (M2C_FIELD(arg0, s32 *, 0x648) + (arg1 << 8));
    M2C_FIELD(arg0, s32 *, 0x664) = (s32) (M2C_FIELD(arg0, s32 *, 0x64C) + (arg2 << 8));
    M2C_FIELD(arg0, s32 *, 0x668) = (s32) (M2C_FIELD(arg0, s32 *, 0x660) + M2C_FIELD(arg0, s32 *, 0x650));
    M2C_FIELD(arg0, s32 *, 0x66C) = (s32) (M2C_FIELD(arg0, s32 *, 0x664) + M2C_FIELD(arg0, s32 *, 0x654));
}
