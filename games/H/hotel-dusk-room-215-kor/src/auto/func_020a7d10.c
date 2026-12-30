#include "m2c.h"

M2C_UNK func_02089acc();                         /* extern */
M2C_UNK func_020a7784();                            /* extern */
extern M2C_UNK data_020fc188;

void *func_020a7d10(void *arg0) {
    func_020a7784();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc188;
    func_02089acc(arg0 + 8);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    return arg0;
}
