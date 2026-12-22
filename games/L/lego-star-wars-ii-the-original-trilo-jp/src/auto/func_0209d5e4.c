/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052698();                      /* extern */
M2C_UNK func_02064734();                      /* extern */
M2C_UNK func_0206ca88(); /* extern */
extern M2C_UNK data_020feb70;
extern M2C_UNK data_020fffe0;

void *func_0209d5e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feb70;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fffe0;
    func_02052698(arg0 + 0x28);
    func_02052698(arg0 + 0x30);
    func_02064734(arg0 + 0x38);
    func_0206ca88(arg0 + 0x68, 1, 4, 2, 3);
    M2C_FIELD(arg0, s8 *, 0xB6)  = (s8) arg2;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    return arg0;
}
