#include "m2c.h"

M2C_UNK func_02021f74(void *);                      /* extern */
extern M2C_UNK data_02034ee4;

void *func_02020824(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034ee4;
    func_02021f74(arg0 + 0xA0);
    func_02021f74(arg0 + 0xA4);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    return arg0;
}
