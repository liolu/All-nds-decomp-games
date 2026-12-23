/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201342c();                            /* extern */
M2C_UNK func_02019944();                      /* extern */
extern M2C_UNK data_021276f8;

void *func_02013710(void *arg0) {
    func_0201342c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021276f8;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02019944(arg0 + 0x18);
    return arg0;
}
