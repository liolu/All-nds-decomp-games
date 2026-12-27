#include "m2c.h"

M2C_UNK func_02025070(void *);                      /* extern */
M2C_UNK func_020303c8(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_02151d64(s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_0217f3e8;
extern M2C_UNK func_02032234;

void *func_02033118(void *arg0) {
    func_02151d64(arg0 + 0x38E4, 6, 0x908, &func_02032234);
    M2C_FIELD(arg0, M2C_UNK **, 0x38D8) = &data_0217f3e8;
    func_02025070(arg0 + 0x38D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x38CC) = &data_0217f3e8;
    func_02025070(arg0 + 0x38CC);
    func_020303c8(arg0);
    func_020ca164(arg0);
    return arg0;
}
