#include "m2c.h"

M2C_UNK func_020a6498();                            /* extern */
extern M2C_UNK data_020fc564;

void *func_020ab9e4(void *arg0) {
    func_020a6498();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc564;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    return arg0;
}
