/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02049b34();                            /* extern */
extern M2C_UNK data_02113d34;

void *func_02049af0(void *arg0) {
    func_02049b34();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02113d34;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xC;
    return arg0;
}
