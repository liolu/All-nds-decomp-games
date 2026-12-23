/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020715d0();                            /* extern */
extern M2C_UNK data_02120c08;

void *func_020809b4(void *arg0) {
    func_020715d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02120c08;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    return arg0;
}
