#include "m2c.h"

M2C_UNK func_0203aae8(); /* extern */
M2C_UNK func_0209f660();                            /* extern */
extern M2C_UNK data_020dafc4;
extern M2C_UNK data_020dafd4;
extern M2C_UNK func_0209f714;
extern M2C_UNK func_0209f718;

void *func_020aaecc(void *arg0) {
    func_0209f660();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dafc4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020dafd4;
    func_0203aae8(arg0 + 8, 0x18, 8, &func_0209f718, &func_0209f714);
    return arg0;
}
