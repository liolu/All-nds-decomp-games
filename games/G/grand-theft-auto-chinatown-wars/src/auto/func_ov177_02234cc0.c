/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov177_02235c68;
extern M2C_UNK func_ov177_02235afc;
extern M2C_UNK func_ov177_02235b08;

void *func_ov177_02234cc0(void *arg0) {
    func_02054564(arg0, 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov177_02235c68;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA2)    = 0x4F;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xAE)    = 0;
    M2C_FIELD(arg0, s8 *, 0xAF)    = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE2)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xEC)    = 1;
    M2C_FIELD(arg0, s8 *, 0xED)    = 0;
    M2C_FIELD(arg0, s8 *, 0xEE)    = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0;
    M2C_FIELD(arg0, s32 *, 0x108)  = -1;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 0x64;
    func_02148adc(arg0 + 0x110, 0x14, 0x10, &func_ov177_02235afc, &func_ov177_02235b08);
    M2C_FIELD(arg0, s8 *, 0x250) = 0;
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF)  = 0;
    return arg0;
}
