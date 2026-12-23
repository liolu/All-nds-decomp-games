/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02038990();                            /* extern */
M2C_UNK func_0203a648();                      /* extern */
M2C_UNK func_020cfbd8();                      /* extern */
M2C_UNK func_020d7770();                      /* extern */
M2C_UNK func_020f8ce8();                      /* extern */
M2C_UNK func_02104d80(); /* extern */
extern M2C_UNK data_02139218;
extern M2C_UNK func_020dd07c;

void *func_020e8d68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139218;
    if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
        func_02038990();
    }
    func_020cfbd8(arg0 + 0x7D);
    func_020f8ce8(arg0 + 0x74);
    func_02104d80(arg0 + 0x68, 3, 4, &func_020dd07c);
    func_020d7770(arg0 + 8);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
