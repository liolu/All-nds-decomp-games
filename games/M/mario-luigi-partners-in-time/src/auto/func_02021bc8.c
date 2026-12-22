/* compiler: 1.2/base */
#include "m2c.h"

void *func_02029bbc(); /* extern */
M2C_UNK func_0202cbd4();    /* extern */
M2C_UNK func_0203b7b4();      /* extern */
extern M2C_UNK data_02056614;
extern M2C_UNK data_02056628;
extern M2C_UNK data_0205663c;
extern s32 data_02056714;
extern s32 data_02056718;
extern M2C_UNK data_0205680c;
extern M2C_UNK data_02057afc;
extern M2C_UNK data_02060340;
extern M2C_UNK data_02060740;

void *func_02021bc8(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    u16 temp_ip;
    u16 temp_r2;
    u16 temp_r3;
    void *temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02056614;
    M2C_FIELD(arg0, s32 *, 0x14)      = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~0x10000);
    M2C_FIELD(arg0, s32 *, 0x14)      = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~0x20000);
    M2C_FIELD(arg0, s32 *, 0x14)      = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~0x40000);
    M2C_FIELD(arg0, s32 *, 0x14)      = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~0x80000);
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_02060340;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_02060740;
    M2C_FIELD(arg0, s32 *, 0x50)      = 1;
    func_0202cbd4(arg0 + 0x18, 0, 0x18);
    func_0202cbd4(arg0 + 0x30, 0, 0x18);
    M2C_FIELD(arg0, s32 *, 4)         = 0x11111111;
    M2C_FIELD(arg0, void **, 8)       = (void *) (arg0 + 0xC);
    M2C_FIELD(arg0, void **, 0xC)     = (void *) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x10)      = -1;
    temp_r4                           = data_02056718;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_02057afc;
    M2C_FIELD(arg0, s32 *, 0x5C)      = (s32) data_02056714;
    M2C_FIELD(arg0, void **, 0x54)    = func_02029bbc(temp_r4, 0, &data_02056628, 0);
    func_0203b7b4(&data_0205680c, M2C_FIELD(arg0, void **, 0x54), temp_r4);
    temp_r0                           = M2C_FIELD(arg0, void **, 0x54);
    temp_ip                           = M2C_FIELD(temp_r0, u16 *, 0xE);
    temp_r2                           = M2C_FIELD(temp_r0, u16 *, 0xC);
    temp_r3                           = M2C_FIELD(temp_r0, u16 *, 0x10);
    temp_r4_2                         = temp_r4 - ((temp_r2 * 4) + 0x14 + (temp_ip * 8) + (temp_r3 * 4));
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = (M2C_UNK *) (temp_r0 + 0x14 + (temp_r2 * 4) + (temp_ip * 8) + (temp_r3 * 4));
    M2C_FIELD(arg0, void **, 0x64)    = func_02029bbc(temp_r4_2, 0, &data_0205663c, 0);
    func_0203b7b4(M2C_FIELD(arg0, M2C_UNK **, 0x60), M2C_FIELD(arg0, void **, 0x64), temp_r4_2);
    temp_r1                        = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(arg0, void **, 0x68) = (void *) (temp_r1 + 0x14 + (M2C_FIELD(temp_r1, u16 *, 0xC) * 4));
    return arg0;
}
