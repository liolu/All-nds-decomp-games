/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020464c0();                      /* extern */
M2C_UNK func_0204ee7c();                            /* extern */
extern M2C_UNK data_0205fe58;

void *func_02048134(void *arg0) {
    func_0204ee7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205fe58;
    func_020464c0(arg0 + 0xCC);
    M2C_FIELD(arg0, s8 *, 0x1C8) = 0;
    return arg0;
}
