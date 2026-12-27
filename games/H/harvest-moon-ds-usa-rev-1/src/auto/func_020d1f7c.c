#include "m2c.h"

M2C_UNK func_020ca170(s32);                         /* extern */
M2C_UNK func_020d4ad0();                            /* extern */
extern M2C_UNK data_021962c4;

void *func_020d1f7c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021962c4;
    func_020d4ad0();
    func_020ca170(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
