/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204253c();                            /* extern */
extern M2C_UNK data_021125c8;

void *func_02043270(void *arg0) {
    func_0204253c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021125c8;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    return arg0;
}
