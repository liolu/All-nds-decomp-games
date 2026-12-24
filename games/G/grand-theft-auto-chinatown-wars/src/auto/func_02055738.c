/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055128();                            /* extern */
extern M2C_UNK data_0215e238;

void *func_02055738(void *arg0) {
    func_02055128();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e238;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
