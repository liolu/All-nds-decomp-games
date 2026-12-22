#include "m2c.h"

M2C_UNK func_0206f864();                 /* extern */

void func_020614d0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4                         = arg2 * 0x68;
    temp_r2                         = arg0 + (arg1 * 0x410) + temp_r4;
    M2C_FIELD(temp_r2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r2, s32 *, 0x48) = -1;
    M2C_FIELD(temp_r2, s32 *, 0x9C) = 0x3C;
    M2C_FIELD(temp_r2, s32 *, 0xA4) = 0x2000;
    M2C_FIELD(temp_r2, s32 *, 0xA8) = 0x200;
    M2C_FIELD(temp_r2, s32 *, 0xA0) = 0x14;
    func_0206f864(arg0 + 0x4C + (arg1 * 0x410) + temp_r4, M2C_FIELD(arg0, s32 *, 0x2C));
    func_0206f864(arg0 + 0x60 + (arg1 * 0x410) + temp_r4, M2C_FIELD(arg0, s32 *, 0x30));
    func_0206f864(arg0 + 0x74 + (arg1 * 0x410) + temp_r4, 0);
    func_0206f864(arg0 + 0x88 + (arg1 * 0x410) + temp_r4, M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x864));
}
