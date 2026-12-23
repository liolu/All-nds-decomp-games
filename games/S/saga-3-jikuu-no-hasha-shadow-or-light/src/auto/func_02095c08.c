/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02095bd8();                            /* extern */
extern M2C_UNK data_02116078;

void *func_02095c08(void *arg0) {
    func_02095bd8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02116078;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
