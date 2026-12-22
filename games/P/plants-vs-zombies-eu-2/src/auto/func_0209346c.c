/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204a7f8();                            /* extern */
extern M2C_UNK data_020e9460;
extern s32 data_02107b38;

void *func_0209346c(void *arg0) {
    func_0204a7f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e9460;
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) data_02107b38;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x61)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 1;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    return arg0;
}
