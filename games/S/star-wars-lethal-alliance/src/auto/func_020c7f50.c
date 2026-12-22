#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_01ff9b40();           /* extern */
extern M2C_UNK data_020e1b78;
extern M2C_UNK data_020e5284;

void *func_020c7f50(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e5284;
    func_01ff9b40(arg0 + 4, &data_020e1b78);
    func_01ff9b40(arg0 + 0x10, &data_020e1b78);
    func_01ff9b18(arg0 + 0x1C);
    func_01ff9b18(arg0 + 0x28);
    func_01ff9b18(arg0 + 0x34);
    func_01ff9b18(arg0 + 0x40);
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}
