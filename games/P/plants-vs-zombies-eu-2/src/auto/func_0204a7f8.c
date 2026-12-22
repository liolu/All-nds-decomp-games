/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02025f68(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
M2C_UNK func_020476bc();                            /* extern */
M2C_UNK func_0204a8a4();                         /* extern */
M2C_UNK func_0204a8b8();                      /* extern */
M2C_UNK func_0204c030();                      /* extern */
extern M2C_UNK data_020e3824;
extern M2C_UNK func_0204a8c4;

void *func_0204a7f8(void *arg0) {
    func_020476bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3824;
    func_0204a8a4(arg0 + 0x68);
    func_0204c030(arg0 + 0x74);
    func_0204a8b8(arg0 + 0xA4);
    func_02025f68(arg0 + 0xA8, 3, 4, func_0204a8b8, &func_0204a8c4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x62)  = 0;
    M2C_FIELD(arg0, s8 *, 0x64)  = 0;
    M2C_FIELD(arg0, s8 *, 0x65)  = 0;
    M2C_FIELD(arg0, s8 *, 0x84)  = 0;
    M2C_FIELD(arg0, s8 *, 0x63)  = 0;
    M2C_FIELD(arg0, s8 *, 0x66)  = 0;
    M2C_FIELD(arg0, s8 *, 0x85)  = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s8 *, 0x86)  = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x60)  = 1;
    M2C_FIELD(arg0, s8 *, 0x61)  = 1;
    return arg0;
}
