/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546f8();                 /* extern */
M2C_UNK func_020a1054();                      /* extern */
extern M2C_UNK data_ov186_022358c8;

void *func_ov186_02234cc0(void *arg0) {
    func_020546f8(arg0, 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov186_022358c8;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    M2C_FIELD(arg0, s32 *, 0x204)  = 0;
    M2C_FIELD(arg0, s32 *, 0x208)  = 0;
    M2C_FIELD(arg0, s8 *, 0x20C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x210)  = 5;
    M2C_FIELD(arg0, s8 *, 0x214)   = 0;
    func_020a1054(arg0 + 0x218);
    return arg0;
}
