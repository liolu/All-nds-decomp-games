#include "m2c.h"

M2C_UNK func_02007f94();                      /* extern */
extern M2C_UNK data_02085198;

void *func_020156d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02085198;
    M2C_FIELD(arg0, s8 *, 0xA4)    = 0;
    func_02007f94(arg0 + 0x5C);
    return arg0;
}
