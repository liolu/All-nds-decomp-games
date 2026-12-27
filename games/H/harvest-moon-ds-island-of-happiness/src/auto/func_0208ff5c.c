#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK data_020d7734;

void *func_0208ff5c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d7734;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
