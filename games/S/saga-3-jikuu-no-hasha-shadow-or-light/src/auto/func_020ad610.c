/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e0a8();                            /* extern */
M2C_UNK func_020374c4();                      /* extern */
M2C_UNK func_0204d858();                      /* extern */
extern M2C_UNK data_02128680;

void *func_020ad610(void *arg0) {
    func_0202e0a8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128680;
    func_020374c4(arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    func_0204d858(arg0 + 0xA4);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    return arg0;
}
