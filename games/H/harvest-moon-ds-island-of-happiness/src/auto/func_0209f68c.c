#include "m2c.h"

M2C_UNK func_0203aae8(); /* extern */
M2C_UNK func_0209f660();                            /* extern */
extern M2C_UNK data_020d9a9c;
extern M2C_UNK data_020d9aac;
extern M2C_UNK func_0209f714;
extern M2C_UNK func_0209f718;

void *func_0209f68c(void *arg0) {
    func_0209f660();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9a9c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020d9aac;
    func_0203aae8(arg0 + 8, 0x10, 8, &func_0209f718, &func_0209f714);
    return arg0;
}
