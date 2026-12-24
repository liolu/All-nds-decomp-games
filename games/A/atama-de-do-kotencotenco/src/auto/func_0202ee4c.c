#include "m2c.h"

M2C_UNK func_0201eee8(s32);                         /* extern */
M2C_UNK func_0202ca50();                            /* extern */
extern M2C_UNK data_02035260;

void *func_0202ee4c(void *arg0) {
    func_0202ca50();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02035260;
    func_0201eee8(arg0 + 0x50C);
    M2C_FIELD(arg0, s32 *, 0x9D8) = 0;
    return arg0;
}
