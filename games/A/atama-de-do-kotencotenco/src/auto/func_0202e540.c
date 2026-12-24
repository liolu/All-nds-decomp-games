#include "m2c.h"

M2C_UNK func_02020824(void *);                      /* extern */
extern M2C_UNK data_02035210;

void *func_0202e540(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02035210;
    func_02020824(arg0 + 4);
    func_02020824(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    return arg0;
}
