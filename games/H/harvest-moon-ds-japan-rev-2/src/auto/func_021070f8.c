/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f18bc();             /* extern */
extern M2C_UNK data_0218e10c;
extern M2C_UNK data_0218e130;
extern M2C_UNK data_0218e154;

void *func_021070f8(void *arg0, s32 arg1) {
    void *temp_r6;

    func_020f18bc(arg0, 0x34);
    temp_r6                        = arg0 + 0xAC;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e154;
    func_020f18bc(temp_r6, 0x35);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0218e130;
    M2C_FIELD(temp_r6, s32 *, 0xB0)   = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB4)    = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB5)    = 0;
    M2C_FIELD(temp_r6, s8 *, 0xB6)    = 1;
    M2C_FIELD(temp_r6, s8 *, 0xB7)    = 0;
    M2C_FIELD(temp_r6, s32 *, 0xB8)   = 0;
    func_020f18bc(arg0 + 0x188, 0x36);
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_0218e10c;
    M2C_FIELD(arg0, s32 *, 0x22C)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x70)       = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x11C)      = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x1F8)      = (s32) M2C_FIELD(arg0, s32 *, 0x22C);
    M2C_FIELD(arg0, s32 *, 0x234)      = -1;
    return arg0;
}
