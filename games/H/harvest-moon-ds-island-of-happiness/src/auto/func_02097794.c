#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
extern M2C_UNK data_020d81f8;

void *func_02097794(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d81f8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0203d300();
    }
    func_0203d300(M2C_FIELD(arg0, s32 *, 8));
    func_0203c898(arg0);
    return arg0;
}
