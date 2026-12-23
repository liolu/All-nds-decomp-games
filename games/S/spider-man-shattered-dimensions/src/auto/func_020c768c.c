/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004c68();                            /* extern */
extern M2C_UNK data_02135c90;
extern M2C_UNK data_02135cb4;

void *func_020c768c(void *arg0) {
    func_02004c68();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02135c90;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02135cb4;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x1E000;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x1E000;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0x055F6017;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    return arg0;
}
