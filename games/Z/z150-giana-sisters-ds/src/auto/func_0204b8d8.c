/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204bcfc();                            /* extern */
extern M2C_UNK data_02060270;

void *func_0204b8d8(void *arg0) {
    func_0204bcfc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060270;
    M2C_FIELD(arg0, s32 *, 0x104)  = -1;
    M2C_FIELD(arg0, s32 *, 0x108)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x110)   = 1;
    return arg0;
}
