#include "m2c.h"

M2C_UNK func_02021e0c(s32);                         /* extern */
extern M2C_UNK data_021838b0;
extern M2C_UNK data_021838d0;

void *func_02021ef0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021838d0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021838b0;
    func_02021e0c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
