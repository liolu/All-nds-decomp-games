#include "m2c.h"

M2C_UNK func_02022a7c(s32);                         /* extern */
extern M2C_UNK data_02179238;
extern M2C_UNK data_02179258;

void *func_02022b60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179258;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179238;
    func_02022a7c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
