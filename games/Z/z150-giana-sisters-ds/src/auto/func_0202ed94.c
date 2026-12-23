/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ef78();                      /* extern */
M2C_UNK func_020123e8();                      /* extern */
M2C_UNK func_0202e894();                      /* extern */
M2C_UNK func_0202ee3c();                      /* extern */
M2C_UNK func_0202fe04();                      /* extern */
M2C_UNK func_020423c8();                            /* extern */
extern M2C_UNK data_0205e07c;

void *func_0202ed94(void *arg0) {
    func_020423c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e07c;
    func_020123e8(arg0 + 4);
    func_0200ef78(arg0 + 0x8C);
    func_0200ef78(arg0 + 0xB1);
    func_0200ef78(arg0 + 0xD4);
    func_0202fe04(arg0 + 0x108);
    func_0202e894(arg0 + 0x120);
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    func_0202ee3c(arg0);
    return arg0;
}
