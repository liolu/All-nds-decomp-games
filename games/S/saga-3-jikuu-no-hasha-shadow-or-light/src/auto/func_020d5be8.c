/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02083498();                            /* extern */
extern M2C_UNK data_02132408;

void *func_020d5be8(void *arg0) {
    func_02083498();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02132408;
    M2C_FIELD(arg0, s32 *, 0x144)  = 0;
    M2C_FIELD(arg0, s32 *, 0x140)  = -1;
    return arg0;
}
