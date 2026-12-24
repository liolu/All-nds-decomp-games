#include "m2c.h"

M2C_UNK func_0209f798();                         /* extern */
extern M2C_UNK data_020ea828;

void *func_0201094c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea828;
    func_0209f798(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}
