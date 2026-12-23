/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020715d0();                            /* extern */
extern M2C_UNK data_021210a4;

void *func_020812c0(void *arg0) {
    func_020715d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021210a4;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = -1;
    M2C_FIELD(arg0, s32 *, 0xF8)   = -1;
    return arg0;
}
