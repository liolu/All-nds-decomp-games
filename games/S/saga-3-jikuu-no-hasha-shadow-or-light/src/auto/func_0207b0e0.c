/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0207b694();                            /* extern */
extern M2C_UNK data_0211e014;

void *func_0207b0e0(void *arg0) {
    func_0207b694();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211e014;
    M2C_FIELD(arg0, s8 *, 0x74)    = 0;
    M2C_FIELD(arg0, s8 *, 0x75)    = 0;
    M2C_FIELD(arg0, s8 *, 0x76)    = 0;
    M2C_FIELD(arg0, s8 *, 0x80)    = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    return arg0;
}
