/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015210();                         /* extern */
M2C_UNK func_020159d0();              /* extern */
M2C_UNK func_0202be7c();           /* extern */
extern M2C_UNK data_020a28d4;
extern M2C_UNK data_020a28f4;
extern M2C_UNK data_020a2964;
extern M2C_UNK data_020a29cc;
extern M2C_UNK data_020a29e8;

void *func_0204d57c(void *arg0) {
    func_02015210(arg0 + 0xEC);
    func_020159d0(arg0 + 0xA0, &data_020a28f4);
    func_0202be7c(arg0, &data_020a28d4);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2964;
    M2C_FIELD(arg0, M2C_UNK **, 0xA0) = &data_020a29cc;
    M2C_FIELD(arg0, M2C_UNK **, 0xEC) = &data_020a29e8;
    M2C_FIELD(arg0, s32 *, 0x84)      = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x80)      = 0;
    M2C_FIELD(arg0, s16 *, 0x82)      = 0;
    M2C_FIELD(arg0, s32 *, 0x90)      = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x94)      = 0;
    M2C_FIELD(arg0, s16 *, 0x98)      = 0;
    M2C_FIELD(arg0, s16 *, 0x9A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    M2C_FIELD(arg0, s32 *, 0x88)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s16 *, 0x70)      = 0;
    M2C_FIELD(arg0, s16 *, 0x72)      = -1;
    M2C_FIELD(arg0, s8 *, 0x76)       = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s8 *, 0x78)       = 0;
    M2C_FIELD(arg0, s8 *, 0x77)       = 0;
    M2C_FIELD(arg0, s8 *, 0x79)       = 0;
    M2C_FIELD(arg0, s8 *, 0x7A)       = 1;
    return arg0;
}
