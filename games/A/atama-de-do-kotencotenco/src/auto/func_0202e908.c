#include "m2c.h"

M2C_UNK func_0202e03c(void *);                      /* extern */
extern M2C_UNK data_02035250;

void *func_0202e908(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02035250;
    func_0202e03c(arg0 + 0x18);
    func_0202e03c(arg0 + 0x58);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
