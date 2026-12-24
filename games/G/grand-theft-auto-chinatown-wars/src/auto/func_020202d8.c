/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02020050;
extern M2C_UNK func_02020388;

void *func_020202d8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 8)  = 0;
    func_02148adc(arg0 + 0xC, 0xD, 8, &func_02020388, &func_02020050);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xB9)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) ((((u8) arg1 - 0x46) * 0x32) << 0xC);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((0x32 * ((u8) arg2 - 0x32)) << 0xC);
    return arg0;
}
