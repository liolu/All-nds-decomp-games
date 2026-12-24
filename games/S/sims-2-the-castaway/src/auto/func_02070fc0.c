#include "m2c.h"

M2C_UNK func_020710c0(void *, s32);                 /* extern */
M2C_UNK func_02071188(void *, M2C_UNK);             /* extern */
M2C_UNK func_02071398(void *, s32);                 /* extern */
M2C_UNK func_0208abe8(s32, M2C_UNK);                /* extern */
s32 func_0208bcc0(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_020c7cb8;

void *func_02070fc0(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1F;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0208bcc0(&data_020c7cb8, M2C_FIELD(arg0, s32 *, 4));
    func_0208abe8(M2C_FIELD(arg0, s32 *, 4), 0);
    func_020710c0(arg0, arg4);
    func_02071188(arg0, arg3);
    func_02071398(arg0, arg5);
    return arg0;
}
