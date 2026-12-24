#include "m2c.h"

M2C_UNK func_0202f718();                      /* extern */
M2C_UNK func_0202fb7c();                         /* extern */
M2C_UNK func_02090370();                      /* extern */
M2C_UNK func_020b3440();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ecd80;
extern M2C_UNK data_020ecdb8;

void *func_02029aa4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    func_0202fb7c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ecd80;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ecdb8;
    func_0202f718(arg0 + 0x370);
    func_020b3440(arg0 + 0x14618);
    func_02090370(arg0 + 0x14644);
    return arg0;
}
