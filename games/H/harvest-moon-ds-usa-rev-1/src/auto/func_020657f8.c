#include "m2c.h"

M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_02151d64(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02004534;
extern M2C_UNK func_0200453c;

void *func_020657f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_0217f3e8;
    func_02025070(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_0217f3e8;
    func_02025070(arg0 + 0x12C);
    func_02151d64(arg0 + 0x3C, 5, 0x30, &func_02004534);
    func_02151d64(arg0, 5, 0xC, &func_0200453c);
    return arg0;
}
