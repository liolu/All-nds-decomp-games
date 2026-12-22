#include "m2c.h"

M2C_UNK func_02098490();                            /* extern */
M2C_UNK func_020987b8();                         /* extern */
extern M2C_UNK data_020e2de8;

void *func_02098594(void *arg0) {
    func_02098490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2de8;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    func_020987b8(arg0 + 0xA);
    return arg0;
}
