#include "m2c.h"

M2C_UNK func_0209f798();                         /* extern */
extern M2C_UNK data_020eaf4c;

void *func_02016664(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eaf4c;
    func_0209f798(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}
