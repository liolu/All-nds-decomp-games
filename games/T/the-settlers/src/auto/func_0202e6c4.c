#include "m2c.h"

M2C_UNK func_0202ca24();    /* extern */
M2C_UNK func_0202e3bc();                            /* extern */
M2C_UNK func_0202e728();             /* extern */
extern M2C_UNK data_0208766c;
extern M2C_UNK data_020876c0;
extern M2C_UNK data_0209928c;

void *func_0202e6c4(void *arg0, M2C_UNK arg1) {
    func_0202e3bc();
    M2C_FIELD(arg0, M2C_UNK **, 0)        = &data_0208766c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10)     = &data_020876c0;
    M2C_FIELD(&data_0209928c, void **, 8) = arg0;
    func_0202ca24(arg0, arg1, 1);
    func_0202e728(arg0, 0);
    M2C_FIELD(arg0, s16 *, 0xD8C) = -1;
    return arg0;
}
