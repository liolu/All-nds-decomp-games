#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
extern M2C_UNK data_020cf890;

void *func_0203e368(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cf890;
    func_0203c898(M2C_FIELD(arg0, void **, 4));
    func_0203c898(M2C_FIELD(arg0, void **, 0x24));
    func_0203c898(arg0);
    return arg0;
}
