/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02081e90();                            /* extern */
extern M2C_UNK data_02123180;

void *func_02084020(void *arg0) {
    func_02081e90();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02123180;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = -1;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = -1;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8)  = -1;
    M2C_FIELD(arg0, s8 *, 0x2D0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4)  = 0;
    return arg0;
}
