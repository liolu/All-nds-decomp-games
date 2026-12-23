/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02026f64();                            /* extern */
extern M2C_UNK data_0212ac7c;

void *func_020be19c(void *arg0) {
    func_02026f64();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212ac7c;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    return arg0;
}
