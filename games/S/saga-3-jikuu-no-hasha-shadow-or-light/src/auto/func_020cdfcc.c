/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020715d0();                            /* extern */
extern M2C_UNK data_0212eb70;

void *func_020cdfcc(void *arg0) {
    func_020715d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212eb70;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xFC)    = 0;
    return arg0;
}
