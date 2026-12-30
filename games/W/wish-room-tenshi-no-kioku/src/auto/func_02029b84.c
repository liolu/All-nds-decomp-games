#include "m2c.h"

M2C_UNK func_0202f81c();                      /* extern */
M2C_UNK func_0202fc80();                         /* extern */
M2C_UNK func_0209043c();                      /* extern */
M2C_UNK func_020b376c();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ece40;
extern M2C_UNK data_020ece78;

void *func_02029b84(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    func_0202fc80(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ece40;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ece78;
    func_0202f81c(arg0 + 0x370);
    func_020b376c(arg0 + 0x14618);
    func_0209043c(arg0 + 0x14644);
    return arg0;
}
