#include "m2c.h"

M2C_UNK func_0203e7b8();                      /* extern */
M2C_UNK func_02040498();                      /* extern */
M2C_UNK func_020895e0();                            /* extern */
M2C_UNK func_02089678();                     /* extern */
M2C_UNK func_020896ac();                            /* extern */
extern s8 data_020ec39b;

void func_0203e704(void *arg0) {
    func_020896ac();
    func_02089678(4);
    func_02089678(0x2E);
    func_020895e0();
    data_020ec39b                 = 1;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s8 *, 0x163)  = 0;
    M2C_FIELD(arg0, s8 *, 0x164)  = 0;
    M2C_FIELD(arg0, s8 *, 0x14A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x14B)  = 0x23;
    M2C_FIELD(arg0, s8 *, 0x154)  = 0;
    M2C_FIELD(arg0, s8 *, 0x14C)  = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)  = -1;
    M2C_FIELD(arg0, s32 *, 0xD0)  = -1;
    M2C_FIELD(arg0, s32 *, 0xC8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    func_0203e7b8(arg0);
    func_02040498(arg0);
    M2C_FIELD(arg0, s32 *, 0x140) = -1;
    M2C_FIELD(arg0, s32 *, 0x144) = -1;
    M2C_FIELD(arg0, s8 *, 0x148)  = 0;
    M2C_FIELD(arg0, s8 *, 0x155)  = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s8 *, 0x161)  = 0;
    M2C_FIELD(arg0, s8 *, 0x162)  = 0;
}
