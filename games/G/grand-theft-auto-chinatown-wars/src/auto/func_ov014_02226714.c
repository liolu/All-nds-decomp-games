/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov014_02220c40();                /* extern */
extern M2C_UNK data_ov014_02227fa0;

void *func_ov014_02226714(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov014_02227fa0;
    func_ov014_02220c40(arg0 + 0x20);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    return arg0;
}
