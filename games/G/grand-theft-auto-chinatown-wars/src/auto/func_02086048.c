/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207120c();                      /* extern */
M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_0216002c;

void *func_02086048(void *arg0, s32 arg1, s32 arg2) {
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216002c;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    func_0207120c(arg0 + 0x14);
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0xF;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    M2C_FIELD(arg0, s8 *, 0x31)  = 0;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33)  = 0;
    return arg0;
}
