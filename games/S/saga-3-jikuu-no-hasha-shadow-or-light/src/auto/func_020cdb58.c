/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020458cc();                            /* extern */
M2C_UNK func_0204d858();                      /* extern */
extern M2C_UNK data_0212ed1c;

void *func_020cdb58(void *arg0) {
    func_020458cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212ed1c;
    M2C_FIELD(arg0, s32 *, 0x130)  = 0;
    M2C_FIELD(arg0, s32 *, 0x134)  = 0;
    M2C_FIELD(arg0, s32 *, 0x138)  = 0;
    func_0204d858(arg0 + 0x13C);
    return arg0;
}
