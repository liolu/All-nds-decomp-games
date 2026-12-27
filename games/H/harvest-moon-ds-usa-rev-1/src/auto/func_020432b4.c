#include "m2c.h"

M2C_UNK func_02017c14(void *);                      /* extern */
M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_02151d64(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02018360;

void *func_020432b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5C6C) = &data_0217f3e8;
    func_02025070(arg0 + 0x5C6C);
    func_02151d64(arg0 + 0x5450, 0xA, 0x1C, &func_02018360);
    M2C_FIELD(arg0, M2C_UNK **, 0x53C0) = &data_0217f3e8;
    func_02025070(arg0 + 0x53C0);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
