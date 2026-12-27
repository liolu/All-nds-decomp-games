#include "m2c.h"

M2C_UNK func_020aca00(void *, s32);                 /* extern */
extern M2C_UNK data_021765f8;
extern s32 data_021cf9ac;

void *func_020ab188(void *arg0) {
    func_020aca00(arg0, data_021cf9ac + 0x30);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021765f8;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (data_021cf9ac + 0x10c);
    return arg0;
}
