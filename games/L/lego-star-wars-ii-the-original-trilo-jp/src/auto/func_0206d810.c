/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052860();                /* extern */
M2C_UNK func_0206d8d0();                      /* extern */
s8 func_020867b8();                   /* extern */
M2C_UNK func_02086920();                   /* extern */
extern M2C_UNK data_020fec1c;
extern M2C_UNK data_020fedd8;
extern M2C_UNK data_02105278;

void *func_0206d810(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fec1c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fedd8;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg6;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0x8C;
    M2C_FIELD(arg0, s8 *, 0x25)    = 0;
    M2C_FIELD(arg0, s8 *, 0x29)    = (s8) arg7;
    M2C_FIELD(arg0, s8 *, 0x2A)    = (s8) arg8;
    M2C_FIELD(arg0, s8 *, 0x28)    = 3;
    M2C_FIELD(arg0, s8 *, 0x24)    = func_020867b8(&data_02105278, M2C_FIELD(arg0, s32 *, 0x14));
    func_0206d8d0(arg0);
    func_02052860(M2C_FIELD(arg0, s32 *, 0x10), 1);
    func_02086920(&data_02105278);
    return arg0;
}
