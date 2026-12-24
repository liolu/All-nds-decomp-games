#include "m2c.h"

M2C_UNK func_02099c18(void *, s32);                 /* extern */
extern M2C_UNK data_020bc458;

void *func_02061ba4(void *arg0, void *arg1) {
    func_02099c18(arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 0x28), s32 *, 0x10));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc458;
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    return arg0;
}
