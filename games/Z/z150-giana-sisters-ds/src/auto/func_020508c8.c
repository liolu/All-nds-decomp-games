/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02045c34();                            /* extern */
extern M2C_UNK data_020609b0;

void *func_020508c8(void *arg0) {
    func_02045c34();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020609b0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    return arg0;
}
