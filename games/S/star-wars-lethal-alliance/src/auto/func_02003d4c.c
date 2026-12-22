#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_01ff9b40();           /* extern */
M2C_UNK func_02002b80();                      /* extern */
M2C_UNK func_02003d04();                      /* extern */
M2C_UNK func_020c8774();                            /* extern */
extern M2C_UNK data_020d9410;
extern M2C_UNK data_020d946c;
extern M2C_UNK data_020e1b78;

void *func_02003d4c(void *arg0) {
    func_020c8774();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d9410;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020d946c;
    func_02003d04(arg0 + 0xBC);
    func_01ff9b18(arg0 + 0xF0);
    func_01ff9b18(arg0 + 0xFC);
    func_01ff9b18(arg0 + 0x114);
    func_01ff9b18(arg0 + 0x120);
    func_01ff9b18(arg0 + 0x144);
    func_01ff9b40(arg0 + 0x150, &data_020e1b78);
    func_01ff9b18(arg0 + 0x15C);
    func_01ff9b18(arg0 + 0x168);
    func_02002b80(arg0 + 0x1A0);
    func_02002b80(arg0 + 0x1B4);
    M2C_FIELD(arg0, s32 *, 0xE0)  = 1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0x3D4CCCCD;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0x3C23D70A;
    M2C_FIELD(arg0, s32 *, 0x180) = 0x3D4CCCCD;
    M2C_FIELD(arg0, s8 *, 0x1D4)  = 0;
    return arg0;
}
