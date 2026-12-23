/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036224();                            /* extern */
extern M2C_UNK data_0205edc8;

void *func_0203ac60(void *arg0) {
    func_02036224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205edc8;
    M2C_FIELD(arg0, s32 *, 0x9C)   = -1;
    M2C_FIELD(arg0, s16 *, 0xA0)   = 0;
    return arg0;
}
