/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02030d74();                            /* extern */
extern M2C_UNK data_02111020;

void *func_02039200(void *arg0) {
    func_02030d74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111020;
    M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    return arg0;
}
