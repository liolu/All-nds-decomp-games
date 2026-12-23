/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2e8();                 /* extern */
M2C_UNK func_0205ce68();                      /* extern */
extern M2C_UNK data_020936d4;

void *func_0203c1e4(void *arg0, s32 arg1) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020936d4;
    M2C_FIELD(arg0, s32 *, 0x624)  = 0;
    func_0205ce68(arg0 + 0x628);
    M2C_FIELD(arg0, s32 *, 0x65C) = 1;
    M2C_FIELD(arg0, s32 *, 0x660) = 0;
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    M2C_FIELD(arg0, s32 *, 0x668) = arg1;
    M2C_FIELD(arg0, s32 *, 0x66C) = 0;
    return arg0;
}
