/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020cdb28();                            /* extern */
extern M2C_UNK data_0211dac8;

void *func_020786c4(void *arg0) {
    func_020cdb28();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211dac8;
    M2C_FIELD(arg0, s32 *, 0x144)  = 0;
    return arg0;
}
