#include "m2c.h"

M2C_UNK func_020ca164(void *);                      /* extern */
M2C_UNK func_020ca170(s32);                         /* extern */
extern M2C_UNK data_02197d10;

void *func_0213b7bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197d10;
    func_020ca170(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020ca164(arg0);
    return arg0;
}
