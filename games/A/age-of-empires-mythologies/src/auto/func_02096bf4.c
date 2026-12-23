/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006228();            /* extern */
M2C_UNK func_0200633c();                 /* extern */
M2C_UNK func_020069bc();                            /* extern */
M2C_UNK func_0200b90c();                    /* extern */
M2C_UNK func_02096cb0();                      /* extern */
extern M2C_UNK data_02147668;

void *func_02096bf4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02147668;
    func_02006228(arg0 + 8, 0, 2);
    func_02006228(arg0 + 0x10, 0, 1);
    func_02006228(arg0 + 0x18, 1, 2);
    func_02006228(arg0 + 0x20, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    func_020069bc();
    func_0200b90c(0, 0);
    func_0200b90c(1, 0);
    func_02096cb0(arg0);
    func_0200633c(arg0 + 8, 1);
    func_0200633c(arg0 + 0x18, 1);
    func_0200633c(arg0 + 0x10, 1);
    func_0200633c(arg0 + 0x20, 1);
    return arg0;
}
