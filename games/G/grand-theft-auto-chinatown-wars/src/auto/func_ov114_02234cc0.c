/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546f8();                 /* extern */
M2C_UNK func_020a0cb8();                      /* extern */
extern M2C_UNK data_ov114_02236d18;

void *func_ov114_02234cc0(void *arg0) {
    func_020546f8(arg0, 0x13);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov114_02236d18;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    M2C_FIELD(arg0, s32 *, 0x204)  = 0;
    M2C_FIELD(arg0, s32 *, 0x208)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x210)  = 0;
    M2C_FIELD(arg0, s32 *, 0x214)  = 0;
    M2C_FIELD(arg0, s8 *, 0x228)   = 0;
    M2C_FIELD(arg0, s8 *, 0x229)   = 0;
    M2C_FIELD(arg0, s32 *, 0x22C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x230)  = 0;
    M2C_FIELD(arg0, s8 *, 0x234)   = 0;
    func_020a0cb8(arg0 + 0x238);
    M2C_FIELD(arg0, s32 *, 0x6A8) = 2;
    M2C_FIELD(arg0, s32 *, 0x6AC) = 0x89;
    M2C_FIELD(arg0, s8 *, 0x6B0)  = 1;
    M2C_FIELD(arg0, s32 *, 0x89C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x8AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
    return arg0;
}
