#include "m2c.h"

M2C_UNK func_0201ccd8(); /* extern */
M2C_UNK func_02057808();                            /* extern */
M2C_UNK func_0205785c(); /* extern */
extern M2C_UNK data_020d3fe0;
extern M2C_UNK data_021693a0;

M2C_UNK **func_0207314c(M2C_UNK **arg0) {
    *arg0 = &data_020d3fe0;
    func_02057808();
    func_0205785c(-0x20, -0x20, 0x120, 0xE0);
    func_0201ccd8(0, &data_021693a0, 0x60);
    return arg0;
}
