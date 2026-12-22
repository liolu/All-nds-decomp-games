#include "m2c.h"

M2C_UNK func_0201d7e0();                            /* extern */
extern M2C_UNK data_02085a40;

void *func_0201d808(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02085a40;
    func_0201d7e0();
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    return arg0;
}
