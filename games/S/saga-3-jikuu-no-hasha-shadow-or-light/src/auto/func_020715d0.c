/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();                            /* extern */
M2C_UNK func_02043270();                      /* extern */
extern M2C_UNK data_021129b4;
extern M2C_UNK data_02112cf4;

void *func_020715d0(void *arg0) {
    func_01ff86c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112cf4;
    func_02043270(arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021129b4;
    return arg0;
}
