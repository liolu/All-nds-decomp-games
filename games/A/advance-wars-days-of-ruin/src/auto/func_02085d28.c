#include "m2c.h"

M2C_UNK func_02084fc0();                         /* extern */
extern M2C_UNK data_021021b0;

void *func_02085d28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021021b0;
    func_02084fc0(M2C_FIELD(arg0, s32 *, 0x34));
    return arg0;
}
