/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546f8();                 /* extern */
M2C_UNK func_020a0f08();                      /* extern */
extern M2C_UNK data_ov184_02235aa8;

void *func_ov184_02234cc0(void *arg0) {
    func_020546f8(arg0, 0x16);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov184_02235aa8;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    M2C_FIELD(arg0, s32 *, 0x204)  = 0;
    M2C_FIELD(arg0, s32 *, 0x208)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x210)   = 0;
    M2C_FIELD(arg0, s32 *, 0x214)  = 2;
    M2C_FIELD(arg0, s32 *, 0x218)  = 0;
    M2C_FIELD(arg0, s8 *, 0x21C)   = 0;
    func_020a0f08(arg0 + 0x220);
    return arg0;
}
