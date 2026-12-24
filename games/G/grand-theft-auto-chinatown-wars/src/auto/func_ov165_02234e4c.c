/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov165_02236fe4;
extern M2C_UNK func_ov165_02234cc0;
extern M2C_UNK func_ov165_02234ccc;

void *func_ov165_02234e4c(void *arg0) {
    func_02054564(arg0, 0x42);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov165_02236fe4;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA2)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xB5)    = 1;
    M2C_FIELD(arg0, s8 *, 0xBA)    = 0;
    M2C_FIELD(arg0, s8 *, 0xBB)    = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xBE)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC2)   = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC6)    = 0;
    func_02148adc(arg0 + 0x15C, 0xF, 0x10, &func_ov165_02234cc0, &func_ov165_02234ccc);
    M2C_FIELD(arg0, s8 *, 0x24C) = 0;
    M2C_FIELD(arg0, s8 *, 0x264) = 0;
    M2C_FIELD(arg0, s8 *, 0x265) = 0;
    M2C_FIELD(arg0, s8 *, 0x266) = 0;
    return arg0;
}
