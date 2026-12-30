#include "m2c.h"

M2C_UNK func_0203025c();                      /* extern */
M2C_UNK func_020306c0();                         /* extern */
M2C_UNK func_02091cb4();                      /* extern */
M2C_UNK func_020b541c();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020efd40;
extern M2C_UNK data_020efd78;

void *func_0202ab0c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    func_020306c0(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020efd40;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020efd78;
    func_0203025c(arg0 + 0x370);
    func_020b541c(arg0 + 0x14618);
    func_02091cb4(arg0 + 0x14644);
    return arg0;
}
