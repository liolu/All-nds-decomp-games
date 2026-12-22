#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_01ff9b40();           /* extern */
M2C_UNK func_02002ac8();                      /* extern */
M2C_UNK func_02002b80();                      /* extern */
M2C_UNK func_020c8774();                            /* extern */
extern M2C_UNK data_020d9094;
extern M2C_UNK data_020d90f0;
extern M2C_UNK data_020e1ba8;

void *func_020029a0(void *arg0) {
    func_020c8774();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d9094;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020d90f0;
    func_02002ac8(arg0 + 0xBC);
    func_02002b80(arg0 + 0xD0);
    func_02002b80(arg0 + 0xE4);
    func_01ff9b18(arg0 + 0xF8);
    func_01ff9b40(arg0 + 0x104, &data_020e1ba8);
    func_01ff9b18(arg0 + 0x110);
    func_01ff9b18(arg0 + 0x11C);
    return arg0;
}
