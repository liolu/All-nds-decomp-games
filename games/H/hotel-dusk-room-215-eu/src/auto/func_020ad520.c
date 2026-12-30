#include "m2c.h"

M2C_UNK func_020a7fd4();                            /* extern */
extern M2C_UNK data_020fe940;

void *func_020ad520(void *arg0) {
    func_020a7fd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe940;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    return arg0;
}
