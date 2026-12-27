#include "m2c.h"

M2C_UNK func_0203c898();                         /* extern */
extern M2C_UNK data_020cf890;

void *func_0203e33c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cf890;
    func_0203c898(M2C_FIELD(arg0, s32 *, 4));
    func_0203c898(M2C_FIELD(arg0, s32 *, 0x24));
    return arg0;
}
