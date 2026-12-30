#include "m2c.h"

M2C_UNK func_020a1244();                         /* extern */
extern M2C_UNK data_020ebf50;

void *func_02010c1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ebf50;
    func_020a1244(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}
