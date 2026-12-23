/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02075b2c();                            /* extern */
extern M2C_UNK data_0211bef4;

void *func_02077b10(void *arg0) {
    func_02075b2c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211bef4;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    return arg0;
}
