#include "m2c.h"

s32 func_0200ee64(); /* extern */
M2C_UNK func_0202ab44();    /* extern */
extern M2C_UNK data_020ec594;
extern M2C_UNK data_020ec5a8;
extern M2C_UNK data_020f1514;

void *func_020d3794(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ec5a8;
    M2C_FIELD(arg0, s32 *, 4)      = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    func_0202ab44(arg0 + 0x48, 0, 0x400);
    M2C_FIELD(arg0, s16 *, 0x42)   = 0;
    M2C_FIELD(arg0, s16 *, 0x40)   = 0;
    M2C_FIELD(arg0, s16 *, 0x44)   = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ec594;
    M2C_FIELD(arg0, s32 *, 0x468)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x464)  = arg2;
    M2C_FIELD(arg0, s16 *, 0x478)  = 0;
    M2C_FIELD(arg0, s32 *, 0x474)  = func_0200ee64(&data_020f1514, 0xC4, 5, 0x10);
    return arg0;
}
