#include "m2c.h"

M2C_UNK func_0200dc28();                         /* extern */
M2C_UNK func_02017758();             /* extern */
M2C_UNK func_0202f6a8();             /* extern */
extern M2C_UNK data_020936d8;

void *func_0202cd18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020936d8;
    func_0200dc28(arg0 + 0xAC);
    func_02017758(arg0, 4);
    func_0202f6a8(arg0 + 0xC, 0x3C);
    return arg0;
}
