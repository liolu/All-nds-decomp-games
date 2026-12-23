/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_0200c944();                 /* extern */
extern M2C_UNK data_02128fa8;

void *func_020b10fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128fa8;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) (M2C_FIELD(arg0, u8 *, 4) & ~1);
    M2C_FIELD(arg0, u8 *, 4)       = (u8) (M2C_FIELD(arg0, u8 *, 4) & ~2);
    M2C_FIELD(arg0, u8 *, 4)       = (u8) (M2C_FIELD(arg0, u8 *, 4) & ~4);
    func_0200c944(arg0 + 8, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = -1;
    M2C_FIELD(arg0, s32 *, 0x88) = -1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x90) = 0x100;
    func_0200c944(arg0 + 0x94, 8);
    func_0200c944(arg0 + 0x9C, 8);
    func_0200c944(arg0 + 0xA4, 8);
    func_0200c944(arg0 + 0xAC, 8);
    func_0200c944(arg0 + 0xB4, 8);
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) & ~1);
    M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) | 2);
    M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC8) & ~4);
    return arg0;
}
