#include "m2c.h"

M2C_UNK func_0201ccd8();       /* extern */
M2C_UNK func_0203c898();                  /* extern */
extern M2C_UNK data_020d3fe0;

M2C_UNK **func_020731d4(M2C_UNK **arg0) {
    *arg0 = &data_020d3fe0;
    func_0201ccd8(0xC0, 0x07000000, 0x400);
    func_0201ccd8(0xC0, 0x07000400, 0x400);
    func_0203c898(arg0);
    return arg0;
}
